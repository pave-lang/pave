#ifndef PAVE_std_HashMapBucket_str_ref_Global_h
#define PAVE_std_HashMapBucket_str_ref_Global_h

#include <std/str.h>
struct Global;

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_ref_Global {
    struct str key;
    struct Global* value;
    struct HashMapBucket_str_ref_Global* next;
};

#endif
