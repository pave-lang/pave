#ifndef PAVE_std_HashMapBucket_str_ref_Trait_h
#define PAVE_std_HashMapBucket_str_ref_Trait_h

#include <std/str.h>
struct Trait;

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_ref_Trait {
    struct str key;
    struct Trait* value;
    struct HashMapBucket_str_ref_Trait* next;
};

#endif
