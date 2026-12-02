#ifndef PAVE_std_HashMapBucket_str_TypedefC_h
#define PAVE_std_HashMapBucket_str_TypedefC_h

#include <std/str.h>
#include <analyzer/c/TypedefC.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_TypedefC {
    struct str key;
    struct TypedefC value;
    struct HashMapBucket_str_TypedefC* next;
};

#endif
