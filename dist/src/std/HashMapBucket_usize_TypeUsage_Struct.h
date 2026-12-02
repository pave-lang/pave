#ifndef PAVE_std_HashMapBucket_usize_TypeUsage_Struct_h
#define PAVE_std_HashMapBucket_usize_TypeUsage_Struct_h

#include <stdint.h>

#include <compiler/TypeUsage_Struct.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_usize_TypeUsage_Struct {
    uintptr_t key;
    struct TypeUsage_Struct value;
    struct HashMapBucket_usize_TypeUsage_Struct* next;
};

#endif
