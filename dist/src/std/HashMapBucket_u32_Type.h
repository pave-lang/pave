#ifndef PAVE_std_HashMapBucket_u32_Type_h
#define PAVE_std_HashMapBucket_u32_Type_h

#include <stdint.h>

#include <analyzer/types/Type.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_u32_Type {
    uint32_t key;
    struct Type value;
    struct HashMapBucket_u32_Type* next;
};

#endif
