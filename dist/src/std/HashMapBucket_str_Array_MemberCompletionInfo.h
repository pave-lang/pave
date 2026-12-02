#ifndef PAVE_std_HashMapBucket_str_Array_MemberCompletionInfo_h
#define PAVE_std_HashMapBucket_str_Array_MemberCompletionInfo_h

#include <std/str.h>
#include <std/Array_MemberCompletionInfo.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_Array_MemberCompletionInfo {
    struct str key;
    struct Array_MemberCompletionInfo value;
    struct HashMapBucket_str_Array_MemberCompletionInfo* next;
};

#endif
