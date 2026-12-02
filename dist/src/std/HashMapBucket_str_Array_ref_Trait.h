#ifndef PAVE_std_HashMapBucket_str_Array_ref_Trait_h
#define PAVE_std_HashMapBucket_str_Array_ref_Trait_h

#include <std/str.h>
#include <std/Array_ref_Trait.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_Array_ref_Trait {
    struct str key;
    struct Array_ref_Trait value;
    struct HashMapBucket_str_Array_ref_Trait* next;
};

#endif
