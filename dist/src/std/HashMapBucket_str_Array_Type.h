#ifndef PAVE_std_HashMapBucket_str_Array_Type_h
#define PAVE_std_HashMapBucket_str_Array_Type_h

#include <std/str.h>
#include <std/Array_Type.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_Array_Type {
    struct str key;
    struct Array_Type value;
    struct HashMapBucket_str_Array_Type* next;
};

#endif
