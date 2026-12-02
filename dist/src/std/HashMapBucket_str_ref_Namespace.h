#ifndef PAVE_std_HashMapBucket_str_ref_Namespace_h
#define PAVE_std_HashMapBucket_str_ref_Namespace_h

#include <std/str.h>
struct Namespace;

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_ref_Namespace {
    struct str key;
    struct Namespace* value;
    struct HashMapBucket_str_ref_Namespace* next;
};

#endif
