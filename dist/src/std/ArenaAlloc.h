#ifndef PAVE_std_ArenaAlloc_h
#define PAVE_std_ArenaAlloc_h

#include <stdint.h>


#line 20 "src/std/ArenaAllocator.pv"
struct ArenaAlloc {
    uintptr_t size;
    void* data;
    struct ArenaAlloc* prev;
};

#endif
