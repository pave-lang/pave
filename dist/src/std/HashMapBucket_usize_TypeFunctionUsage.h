#ifndef PAVE_std_HashMapBucket_usize_TypeFunctionUsage_h
#define PAVE_std_HashMapBucket_usize_TypeFunctionUsage_h

#include <stdint.h>

#include <compiler/TypeFunctionUsage.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_usize_TypeFunctionUsage {
    uintptr_t key;
    struct TypeFunctionUsage value;
    struct HashMapBucket_usize_TypeFunctionUsage* next;
};

#endif
