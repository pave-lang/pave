#ifndef PAVE_std_HashMapBucket_usize_TypeUsage_Trait_h
#define PAVE_std_HashMapBucket_usize_TypeUsage_Trait_h

#include <stdint.h>

#include <compiler/TypeUsage_Trait.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_usize_TypeUsage_Trait {
    uintptr_t key;
    struct TypeUsage_Trait value;
    struct HashMapBucket_usize_TypeUsage_Trait* next;
};

#endif
