#ifndef PAVE_std_HashMapBucket_str_usize_h
#define PAVE_std_HashMapBucket_str_usize_h

#include <stdint.h>

#include <std/str.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_usize {
    struct str key;
    uintptr_t value;
    struct HashMapBucket_str_usize* next;
};

#endif
