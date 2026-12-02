#ifndef PAVE_std_HashMapBucket_str_Array_SignatureInfo_h
#define PAVE_std_HashMapBucket_str_Array_SignatureInfo_h

#include <std/str.h>
#include <std/Array_SignatureInfo.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_Array_SignatureInfo {
    struct str key;
    struct Array_SignatureInfo value;
    struct HashMapBucket_str_Array_SignatureInfo* next;
};

#endif
