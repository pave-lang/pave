#ifndef PAVE_FS
#define PAVE_FS

#include <stdio.h>

int path_exists(const char *path);
int create_directory(const char *path);

FILE *mem_file_open(void);
int mem_file_save(FILE *file, const char *path);
void mem_file_close(FILE *file);
int mem_file_drain(FILE *file, FILE *to);
int mem_file_flush(void);

// A pool of threads running jobs in the order they're queued (fs.c).
typedef void *pave_job_arg;
typedef void (*pave_job_fn)(pave_job_arg arg);
typedef struct pave_jobs_impl *pave_jobs;
typedef struct pave_job_impl *pave_job;

pave_jobs jobs_new(void);
pave_job jobs_run(pave_jobs jobs, pave_job_fn fn, pave_job_arg arg);
void jobs_wait(pave_jobs jobs, pave_job job);
void jobs_free(pave_jobs jobs);

#endif
