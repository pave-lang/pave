#ifndef PAVE_std_HashMapBucket_str_str_h
#define PAVE_std_HashMapBucket_str_str_h

#include <std/str.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_str {
    struct str key;
    struct str value;
    struct HashMapBucket_str_str* next;
};

#endif
