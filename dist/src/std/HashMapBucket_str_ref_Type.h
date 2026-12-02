#ifndef PAVE_std_HashMapBucket_str_ref_Type_h
#define PAVE_std_HashMapBucket_str_ref_Type_h

#include <std/str.h>
struct Type;

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_ref_Type {
    struct str key;
    struct Type* value;
    struct HashMapBucket_str_ref_Type* next;
};

#endif
