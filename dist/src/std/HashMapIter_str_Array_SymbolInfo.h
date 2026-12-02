#ifndef PAVE_std_HashMapIter_str_Array_SymbolInfo_h
#define PAVE_std_HashMapIter_str_Array_SymbolInfo_h

#include <stdbool.h>

struct HashMapBucket_str_Array_SymbolInfo;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_str_Array_SymbolInfo {
    struct HashMapBucket_str_Array_SymbolInfo* iter;
    struct HashMapBucket_str_Array_SymbolInfo* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_str_Array_SymbolInfo__next(struct HashMapIter_str_Array_SymbolInfo* self);

#line 22 "src/std/HashMap.pv"
struct tuple_str_Array_SymbolInfo* HashMapIter_str_Array_SymbolInfo__value(struct HashMapIter_str_Array_SymbolInfo* self);

#endif
