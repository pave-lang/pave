#ifndef PAVE_std_HashMapBucket_str_ref_Primitive_h
#define PAVE_std_HashMapBucket_str_ref_Primitive_h

#include <std/str.h>
struct Primitive;

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_ref_Primitive {
    struct str key;
    struct Primitive* value;
    struct HashMapBucket_str_ref_Primitive* next;
};

#endif
