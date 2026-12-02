#ifndef PAVE_std_HashMapBucket_str_ref_Include_h
#define PAVE_std_HashMapBucket_str_ref_Include_h

#include <std/str.h>
struct Include;

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_ref_Include {
    struct str key;
    struct Include* value;
    struct HashMapBucket_str_ref_Include* next;
};

#endif
