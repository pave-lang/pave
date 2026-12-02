#ifndef PAVE_std_HashMapBucket_str_Array_InlayHint_h
#define PAVE_std_HashMapBucket_str_Array_InlayHint_h

#include <std/str.h>
#include <std/Array_InlayHint.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_Array_InlayHint {
    struct str key;
    struct Array_InlayHint value;
    struct HashMapBucket_str_Array_InlayHint* next;
};

#endif
