#ifndef PAVE_std_HashMapBucket_str_Type_h
#define PAVE_std_HashMapBucket_str_Type_h

#include <std/str.h>
#include <analyzer/types/Type.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_Type {
    struct str key;
    struct Type value;
    struct HashMapBucket_str_Type* next;
};

#endif
