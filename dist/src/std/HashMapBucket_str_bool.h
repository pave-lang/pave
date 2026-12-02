#ifndef PAVE_std_HashMapBucket_str_bool_h
#define PAVE_std_HashMapBucket_str_bool_h

#include <stdbool.h>

#include <std/str.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_bool {
    struct str key;
    bool value;
    struct HashMapBucket_str_bool* next;
};

#endif
