#ifndef PAVE_std_HashMapBucket_str_Array_CompletionInfo_h
#define PAVE_std_HashMapBucket_str_Array_CompletionInfo_h

#include <std/str.h>
#include <std/Array_CompletionInfo.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_Array_CompletionInfo {
    struct str key;
    struct Array_CompletionInfo value;
    struct HashMapBucket_str_Array_CompletionInfo* next;
};

#endif
