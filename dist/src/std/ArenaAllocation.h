#ifndef PAVE_std_ArenaAllocation_h
#define PAVE_std_ArenaAllocation_h

#include <stdint.h>

#line 147 "src/std/ArenaAllocator.pv"
struct ArenaAllocation {
    uintptr_t size;
    uintptr_t start_offset;
    uintptr_t end_offset;
};

#endif
