#ifndef PAVE_std_HashMapBucket_usize_TypeUsage_Tuple_h
#define PAVE_std_HashMapBucket_usize_TypeUsage_Tuple_h

#include <stdint.h>

#include <compiler/TypeUsage_Tuple.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_usize_TypeUsage_Tuple {
    uintptr_t key;
    struct TypeUsage_Tuple value;
    struct HashMapBucket_usize_TypeUsage_Tuple* next;
};

#endif
