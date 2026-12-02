#ifdef _WIN32
    #include <windows.h>
    #include <fcntl.h>
    #include <io.h>
    #include <stdint.h>
#else
    #include <sys/stat.h>
    #include <sys/types.h>
    #include <errno.h>
#endif

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "fs.h"

int path_exists(const char *path) {
#ifdef _WIN32
    return GetFileAttributesA(path) != INVALID_FILE_ATTRIBUTES;
#else
    struct stat st;
    return stat(path, &st) == 0;
#endif
}

int create_directory(const char *path) {
#ifdef _WIN32
    if (!CreateDirectoryA(path, NULL) && GetLastError() != ERROR_ALREADY_EXISTS) {
        fprintf(stderr, "Failed to create directory '%s' (Error %lu)\n", path, GetLastError());
        return 0;
    }
#else
    if (mkdir(path, 0755) < 0 && errno != EEXIST) {
        fprintf(stderr, "Failed to create directory '%s'\n", path);
        perror("mkdir");
        return 0;
    }
#endif

    return 1;
}

#ifndef _WIN32
    #define PAVE_MEMSTREAM 1
#endif

#ifdef PAVE_MEMSTREAM

typedef struct MemFile {
    FILE *file;
    char *buffer;
    size_t length;
    struct MemFile *next;
} MemFile;

static MemFile *mem_files = NULL;

static MemFile *mem_file_find(FILE *file) {
    for (MemFile *entry = mem_files; entry != NULL; entry = entry->next) {
        if (entry->file == file) {
            return entry;
        }
    }
    return NULL;
}

#endif

static int mem_file_matches(const char *path, const char *data, size_t length) {
    FILE *existing = fopen(path, "r");
    if (existing == NULL) {
        return 0;
    }

    char chunk[8192];
    size_t offset = 0;
    int matches = 1;

    for (;;) {
        size_t got = fread(chunk, 1, sizeof(chunk), existing);
        if (got == 0) {
            break;
        }

        if (offset + got > length || memcmp(chunk, data + offset, got) != 0) {
            matches = 0;
            break;
        }

        offset += got;
    }

    fclose(existing);

    return matches && offset == length;
}

static int mem_file_write_now(const char *path, const char *data, size_t length) {
    if (mem_file_matches(path, data, length)) {
        return 0;
    }

    FILE *out = fopen(path, "w");
    if (out == NULL) {
        perror(path);
        return -1;
    }

    if (length > 0 && fwrite(data, 1, length, out) != length) {
        perror(path);
        fclose(out);
        return -1;
    }

    fclose(out);
    return 1;
}

// Saved files wait here until mem_file_flush, the last save of a path
// winning, so a file generated more than once in a run is written once, and
// not at all if it ends up as it was: its time stays the same, and builds
// that depend on it are not redone.
typedef struct PendingFile {
    char *path;
    char *data;
    size_t length;
    struct PendingFile *next;
} PendingFile;

static PendingFile *pending_files = NULL;

static int mem_file_write(const char *path, const char *data, size_t length) {
    PendingFile *entry = pending_files;
    while (entry != NULL && strcmp(entry->path, path) != 0) {
        entry = entry->next;
    }

    char *copy = malloc(length + 1);
    if (copy == NULL) {
        return -1;
    }
    memcpy(copy, data, length);

    if (entry == NULL) {
        entry = calloc(1, sizeof(PendingFile));
        size_t path_length = strlen(path);
        char *path_copy = malloc(path_length + 1);
        if (entry == NULL || path_copy == NULL) {
            free(entry);
            free(path_copy);
            free(copy);
            return -1;
        }
        memcpy(path_copy, path, path_length + 1);
        entry->path = path_copy;
        entry->next = pending_files;
        pending_files = entry;
    } else {
        free(entry->data);
    }

    entry->data = copy;
    entry->length = length;
    return 0;
}

int mem_file_flush(void) {
    int result = 0;
    while (pending_files != NULL) {
        PendingFile *entry = pending_files;
        pending_files = entry->next;
        if (mem_file_write_now(entry->path, entry->data, entry->length) < 0) {
            result = -1;
        }
        free(entry->path);
        free(entry->data);
        free(entry);
    }
    return result;
}

#ifdef _WIN32

static FILE *win_temp_file(void) {
    char dir[MAX_PATH + 1];
    DWORD dir_length = GetTempPathA(sizeof(dir), dir);
    if (dir_length == 0 || dir_length > MAX_PATH) {
        return NULL;
    }

    char path[MAX_PATH + 1];
    if (GetTempFileNameA(dir, "pav", 0, path) == 0) {
        return NULL;
    }

    HANDLE handle = CreateFileA(
        path,
        GENERIC_READ | GENERIC_WRITE,
        0,
        NULL,
        CREATE_ALWAYS,
        FILE_ATTRIBUTE_TEMPORARY | FILE_FLAG_DELETE_ON_CLOSE,
        NULL);

    if (handle == INVALID_HANDLE_VALUE) {
        DeleteFileA(path);
        return NULL;
    }

    int fd = _open_osfhandle((intptr_t)handle, _O_RDWR | _O_BINARY);
    if (fd < 0) {
        CloseHandle(handle);
        return NULL;
    }

    FILE *file = _fdopen(fd, "w+b");
    if (file == NULL) {
        _close(fd);
        return NULL;
    }

    setvbuf(file, NULL, _IOFBF, 64 * 1024);

    return file;
}

#endif

FILE *mem_file_open(void) {
#ifdef PAVE_MEMSTREAM
    MemFile *entry = malloc(sizeof(MemFile));
    if (entry == NULL) {
        return NULL;
    }

    entry->buffer = NULL;
    entry->length = 0;
    entry->file = open_memstream(&entry->buffer, &entry->length);
    if (entry->file == NULL) {
        free(entry);
        return NULL;
    }

    entry->next = mem_files;
    mem_files = entry;
    return entry->file;
#elif defined(_WIN32)
    FILE *file = win_temp_file();
    if (file != NULL) {
        return file;
    }

    return tmpfile();
#else
    return tmpfile();
#endif
}

int mem_file_save(FILE *file, const char *path) {
    if (file == NULL) {
        return -1;
    }

#ifdef PAVE_MEMSTREAM
    MemFile *entry = mem_file_find(file);
    if (entry == NULL) {
        return -1;
    }

    if (fflush(file) != 0) {
        return -1;
    }

    return mem_file_write(path, entry->buffer, entry->length);
#else
    if (fflush(file) != 0 || fseek(file, 0, SEEK_END) != 0) {
        return -1;
    }

    long size = ftell(file);
    if (size < 0) {
        return -1;
    }
    rewind(file);

    char *buffer = malloc((size_t)size + 1);
    if (buffer == NULL) {
        return -1;
    }

    size_t length = fread(buffer, 1, (size_t)size, file);
    int result = mem_file_write(path, buffer, length);

    free(buffer);
    return result;
#endif
}

void mem_file_close(FILE *file) {
    if (file == NULL) {
        return;
    }

#ifdef PAVE_MEMSTREAM
    MemFile **link = &mem_files;
    while (*link != NULL && (*link)->file != file) {
        link = &(*link)->next;
    }

    fclose(file);

    MemFile *entry = *link;
    if (entry != NULL) {
        *link = entry->next;
        free(entry->buffer);
        free(entry);
    }
#else
    fclose(file);
#endif
}

// Moves what was written to `file` since it was last rewound onto the end of
// `to`, and rewinds `file` so it can be written again.
int mem_file_drain(FILE *file, FILE *to) {
    if (file == NULL || to == NULL) {
        return -1;
    }

    if (fflush(file) != 0) {
        return -1;
    }

    long size = ftell(file);
    if (size < 0) {
        return -1;
    }

    int result = 0;

#ifdef PAVE_MEMSTREAM
    MemFile *entry = mem_file_find(file);
    if (entry == NULL || fwrite(entry->buffer, 1, (size_t)size, to) != (size_t)size) {
        result = -1;
    }
#else
    rewind(file);

    char buffer[16 * 1024];
    size_t remaining = (size_t)size;
    while (remaining > 0) {
        size_t wanted = remaining < sizeof(buffer) ? remaining : sizeof(buffer);
        size_t length = fread(buffer, 1, wanted, file);
        if (length == 0 || fwrite(buffer, 1, length, to) != length) {
            result = -1;
            break;
        }
        remaining -= length;
    }
#endif

    rewind(file);
    return result;
}

// Jobs: a pool of threads (one per CPU, up to JOBS_MAX_THREADS) that runs
// functions in the order they're queued. A job is waited for once, by
// whoever queued it; waiting for one no thread has started runs it on the
// waiting thread. At most as many jobs as there are threads are run ahead
// of being waited for, so what they hold (a parsed header) doesn't pile up.

#ifdef _WIN32
    typedef SRWLOCK jobs_lock;
    typedef CONDITION_VARIABLE jobs_cond;
    #define JOBS_LOCK(jobs) AcquireSRWLockExclusive(&(jobs)->lock)
    #define JOBS_UNLOCK(jobs) ReleaseSRWLockExclusive(&(jobs)->lock)
    #define JOBS_WAIT(jobs, cond) SleepConditionVariableSRW(&(jobs)->cond, &(jobs)->lock, INFINITE, 0)
    #define JOBS_WAKE_ALL(jobs, cond) WakeAllConditionVariable(&(jobs)->cond)
    typedef HANDLE jobs_thread;
#else
    #include <pthread.h>
    #include <unistd.h>
    typedef pthread_mutex_t jobs_lock;
    typedef pthread_cond_t jobs_cond;
    #define JOBS_LOCK(jobs) pthread_mutex_lock(&(jobs)->lock)
    #define JOBS_UNLOCK(jobs) pthread_mutex_unlock(&(jobs)->lock)
    #define JOBS_WAIT(jobs, cond) pthread_cond_wait(&(jobs)->cond, &(jobs)->lock)
    #define JOBS_WAKE_ALL(jobs, cond) pthread_cond_broadcast(&(jobs)->cond)
    typedef pthread_t jobs_thread;
#endif

enum { JOB_QUEUED, JOB_RUNNING, JOB_DONE };

struct pave_job_impl {
    pave_job_fn fn;
    pave_job_arg arg;
    int state;
    int on_thread;
    struct pave_job_impl *next;
};

// A C++ header's parse holds ~90 MB until it's read: on ahiata, 16 ahead
// costs 2.3 GB at most and 32 saves little more time for 3 GB.
#define JOBS_MAX_THREADS 16

struct pave_jobs_impl {
    jobs_lock lock;
    jobs_cond work;
    jobs_cond done;
    struct pave_job_impl *head;
    struct pave_job_impl *tail;
    int ahead;
    int limit;
    int stop;
    int thread_count;
    int max_threads;
    jobs_thread threads[JOBS_MAX_THREADS];
};

static int jobs_cpu_count(void) {
#ifdef _WIN32
    DWORD count = GetActiveProcessorCount(ALL_PROCESSOR_GROUPS);
    return count > 0 ? (int)count : 1;
#else
    long count = sysconf(_SC_NPROCESSORS_ONLN);
    return count > 0 ? (int)count : 1;
#endif
}

static void jobs_work(struct pave_jobs_impl *jobs) {
    JOBS_LOCK(jobs);
    for (;;) {
        while (!jobs->stop && (jobs->head == NULL || jobs->ahead >= jobs->limit)) {
            JOBS_WAIT(jobs, work);
        }
        struct pave_job_impl *job = jobs->head;
        if (job == NULL) break;

        jobs->head = job->next;
        if (jobs->head == NULL) jobs->tail = NULL;
        job->state = JOB_RUNNING;
        job->on_thread = 1;
        jobs->ahead += 1;
        JOBS_UNLOCK(jobs);

        job->fn(job->arg);

        JOBS_LOCK(jobs);
        job->state = JOB_DONE;
        JOBS_WAKE_ALL(jobs, done);
    }
    JOBS_UNLOCK(jobs);
}

#ifdef _WIN32
static DWORD WINAPI jobs_thread_main(LPVOID arg) {
    jobs_work((struct pave_jobs_impl *)arg);
    return 0;
}
#else
static void *jobs_thread_main(void *arg) {
    jobs_work((struct pave_jobs_impl *)arg);
    return NULL;
}
#endif

// Threads have 8 MB of stack, as a parser deep in a C++ header may need.
static int jobs_spawn(struct pave_jobs_impl *jobs) {
    size_t stack = 8 * 1024 * 1024;
#ifdef _WIN32
    HANDLE thread = CreateThread(NULL, stack, jobs_thread_main, jobs, STACK_SIZE_PARAM_IS_A_RESERVATION, NULL);
    if (thread == NULL) return 0;
#else
    pthread_attr_t attr;
    pthread_attr_init(&attr);
    pthread_attr_setstacksize(&attr, stack);
    pthread_t thread;
    int failed = pthread_create(&thread, &attr, jobs_thread_main, jobs);
    pthread_attr_destroy(&attr);
    if (failed) return 0;
#endif
    jobs->threads[jobs->thread_count++] = thread;
    return 1;
}

pave_jobs jobs_new(void) {
    struct pave_jobs_impl *jobs = calloc(1, sizeof(*jobs));
    if (jobs == NULL) return NULL;
#ifdef _WIN32
    InitializeSRWLock(&jobs->lock);
    InitializeConditionVariable(&jobs->work);
    InitializeConditionVariable(&jobs->done);
#else
    pthread_mutex_init(&jobs->lock, NULL);
    pthread_cond_init(&jobs->work, NULL);
    pthread_cond_init(&jobs->done, NULL);
#endif
    int cpus = jobs_cpu_count();
    jobs->max_threads = cpus < JOBS_MAX_THREADS ? cpus : JOBS_MAX_THREADS;
    jobs->limit = jobs->max_threads;
    return jobs;
}

// Queues fn(arg) and returns the job to wait for, or NULL if it couldn't
// be queued: then fn has already run here.
pave_job jobs_run(pave_jobs jobs, pave_job_fn fn, pave_job_arg arg) {
    struct pave_job_impl *job = jobs != NULL ? calloc(1, sizeof(*job)) : NULL;
    if (job == NULL) {
        fn(arg);
        return NULL;
    }
    job->fn = fn;
    job->arg = arg;
    job->state = JOB_QUEUED;

    JOBS_LOCK(jobs);
    if (jobs->tail != NULL) jobs->tail->next = job; else jobs->head = job;
    jobs->tail = job;

    if (jobs->thread_count < jobs->max_threads) jobs_spawn(jobs);
    JOBS_WAKE_ALL(jobs, work);
    JOBS_UNLOCK(jobs);
    return job;
}

void jobs_wait(pave_jobs jobs, pave_job job) {
    if (job == NULL) return;

    JOBS_LOCK(jobs);
    if (job->state == JOB_QUEUED) {
        struct pave_job_impl *prev = NULL;
        for (struct pave_job_impl *it = jobs->head; it != job; it = it->next) prev = it;
        if (prev != NULL) prev->next = job->next; else jobs->head = job->next;
        if (jobs->tail == job) jobs->tail = prev;
        job->state = JOB_RUNNING;
        JOBS_UNLOCK(jobs);

        job->fn(job->arg);

        free(job);
        return;
    }

    while (job->state != JOB_DONE) {
        JOBS_WAIT(jobs, done);
    }
    if (job->on_thread) {
        jobs->ahead -= 1;
        JOBS_WAKE_ALL(jobs, work);
    }
    JOBS_UNLOCK(jobs);
    free(job);
}

// Runs what's still queued, then ends the threads. Every job queued
// must have been waited for.
void jobs_free(pave_jobs jobs) {
    if (jobs == NULL) return;

    JOBS_LOCK(jobs);
    jobs->stop = 1;
    jobs->limit = 1 << 30;
    JOBS_WAKE_ALL(jobs, work);
    JOBS_UNLOCK(jobs);

    for (int i = 0; i < jobs->thread_count; i++) {
#ifdef _WIN32
        WaitForSingleObject(jobs->threads[i], INFINITE);
        CloseHandle(jobs->threads[i]);
#else
        pthread_join(jobs->threads[i], NULL);
#endif
    }

#ifndef _WIN32
    pthread_mutex_destroy(&jobs->lock);
    pthread_cond_destroy(&jobs->work);
    pthread_cond_destroy(&jobs->done);
#endif
    free(jobs);
}
