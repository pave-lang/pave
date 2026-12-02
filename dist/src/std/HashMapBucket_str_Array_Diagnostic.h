#ifndef PAVE_std_HashMapBucket_str_Array_Diagnostic_h
#define PAVE_std_HashMapBucket_str_Array_Diagnostic_h

#include <std/str.h>
#include <std/Array_Diagnostic.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_Array_Diagnostic {
    struct str key;
    struct Array_Diagnostic value;
    struct HashMapBucket_str_Array_Diagnostic* next;
};

#endif
