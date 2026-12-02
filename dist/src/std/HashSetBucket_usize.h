#ifndef PAVE_std_HashSetBucket_usize_h
#define PAVE_std_HashSetBucket_usize_h

#include <stdint.h>


#line 5 "src/std/HashSet.pv"
struct HashSetBucket_usize {
    uintptr_t value;
    struct HashSetBucket_usize* next;
};

#endif
