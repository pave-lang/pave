#ifndef PAVE_std_HashMapBucket_usize_TypeUsage_Sequence_h
#define PAVE_std_HashMapBucket_usize_TypeUsage_Sequence_h

#include <stdint.h>

#include <compiler/TypeUsage_Sequence.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_usize_TypeUsage_Sequence {
    uintptr_t key;
    struct TypeUsage_Sequence value;
    struct HashMapBucket_usize_TypeUsage_Sequence* next;
};

#endif
