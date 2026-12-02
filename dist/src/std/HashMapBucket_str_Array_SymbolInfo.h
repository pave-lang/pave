#ifndef PAVE_std_HashMapBucket_str_Array_SymbolInfo_h
#define PAVE_std_HashMapBucket_str_Array_SymbolInfo_h

#include <std/str.h>
#include <std/Array_SymbolInfo.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_Array_SymbolInfo {
    struct str key;
    struct Array_SymbolInfo value;
    struct HashMapBucket_str_Array_SymbolInfo* next;
};

#endif
