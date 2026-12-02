#ifndef PAVE_std_HashMapBucket_usize_TypeUsage_Enum_h
#define PAVE_std_HashMapBucket_usize_TypeUsage_Enum_h

#include <stdint.h>

#include <compiler/TypeUsage_Enum.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_usize_TypeUsage_Enum {
    uintptr_t key;
    struct TypeUsage_Enum value;
    struct HashMapBucket_usize_TypeUsage_Enum* next;
};

#endif
