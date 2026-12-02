#ifndef PAVE_std_HashMapBucket_str_tuple_ref_Trait_ref_Type_h
#define PAVE_std_HashMapBucket_str_tuple_ref_Trait_ref_Type_h

#include <std/str.h>
#include <tuple_ref_Trait_ref_Type.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_tuple_ref_Trait_ref_Type {
    struct str key;
    struct tuple_ref_Trait_ref_Type value;
    struct HashMapBucket_str_tuple_ref_Trait_ref_Type* next;
};

#endif
