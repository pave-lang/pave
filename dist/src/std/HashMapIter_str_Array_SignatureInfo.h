#ifndef PAVE_std_HashMapIter_str_Array_SignatureInfo_h
#define PAVE_std_HashMapIter_str_Array_SignatureInfo_h

#include <stdbool.h>

struct HashMapBucket_str_Array_SignatureInfo;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_str_Array_SignatureInfo {
    struct HashMapBucket_str_Array_SignatureInfo* iter;
    struct HashMapBucket_str_Array_SignatureInfo* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_str_Array_SignatureInfo__next(struct HashMapIter_str_Array_SignatureInfo* self);

#line 22 "src/std/HashMap.pv"
struct tuple_str_Array_SignatureInfo* HashMapIter_str_Array_SignatureInfo__value(struct HashMapIter_str_Array_SignatureInfo* self);

#endif
