#ifndef PAVE_std_HashMapBucket_usize_TypeUsage_TypeImpl_h
#define PAVE_std_HashMapBucket_usize_TypeUsage_TypeImpl_h

#include <stdint.h>

#include <compiler/TypeUsage_TypeImpl.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_usize_TypeUsage_TypeImpl {
    uintptr_t key;
    struct TypeUsage_TypeImpl value;
    struct HashMapBucket_usize_TypeUsage_TypeImpl* next;
};

#endif
