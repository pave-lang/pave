#ifndef PAVE_std_HashMapBucket_str_i64_h
#define PAVE_std_HashMapBucket_str_i64_h

#include <stdint.h>

#include <std/str.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_i64 {
    struct str key;
    int64_t value;
    struct HashMapBucket_str_i64* next;
};

#endif
