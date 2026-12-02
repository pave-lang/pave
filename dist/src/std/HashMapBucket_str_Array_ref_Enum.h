#ifndef PAVE_std_HashMapBucket_str_Array_ref_Enum_h
#define PAVE_std_HashMapBucket_str_Array_ref_Enum_h

#include <std/str.h>
#include <std/Array_ref_Enum.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_Array_ref_Enum {
    struct str key;
    struct Array_ref_Enum value;
    struct HashMapBucket_str_Array_ref_Enum* next;
};

#endif
