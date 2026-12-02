#ifndef PAVE_std_HashMapIter_str_Array_MemberCompletionInfo_h
#define PAVE_std_HashMapIter_str_Array_MemberCompletionInfo_h

#include <stdbool.h>

struct HashMapBucket_str_Array_MemberCompletionInfo;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_str_Array_MemberCompletionInfo {
    struct HashMapBucket_str_Array_MemberCompletionInfo* iter;
    struct HashMapBucket_str_Array_MemberCompletionInfo* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_str_Array_MemberCompletionInfo__next(struct HashMapIter_str_Array_MemberCompletionInfo* self);

#line 22 "src/std/HashMap.pv"
struct tuple_str_Array_MemberCompletionInfo* HashMapIter_str_Array_MemberCompletionInfo__value(struct HashMapIter_str_Array_MemberCompletionInfo* self);

#endif
