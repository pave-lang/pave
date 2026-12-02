#ifndef PAVE_std_HashMapIter_str_EnumCValue_h
#define PAVE_std_HashMapIter_str_EnumCValue_h

#include <stdbool.h>

struct HashMapBucket_str_EnumCValue;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_str_EnumCValue {
    struct HashMapBucket_str_EnumCValue* iter;
    struct HashMapBucket_str_EnumCValue* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_str_EnumCValue__next(struct HashMapIter_str_EnumCValue* self);

#line 22 "src/std/HashMap.pv"
struct tuple_str_EnumCValue* HashMapIter_str_EnumCValue__value(struct HashMapIter_str_EnumCValue* self);

#endif
