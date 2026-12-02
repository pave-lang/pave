#ifndef PAVE_std_HashMapBucket_usize_TypeUsage_Primitive_h
#define PAVE_std_HashMapBucket_usize_TypeUsage_Primitive_h

#include <stdint.h>

#include <compiler/TypeUsage_Primitive.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_usize_TypeUsage_Primitive {
    uintptr_t key;
    struct TypeUsage_Primitive value;
    struct HashMapBucket_usize_TypeUsage_Primitive* next;
};

#endif
