#ifndef PAVE_std_HashMapIter_str_EnumVariant_h
#define PAVE_std_HashMapIter_str_EnumVariant_h

#include <stdbool.h>

struct HashMapBucket_str_EnumVariant;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_str_EnumVariant {
    struct HashMapBucket_str_EnumVariant* iter;
    struct HashMapBucket_str_EnumVariant* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_str_EnumVariant__next(struct HashMapIter_str_EnumVariant* self);

#line 22 "src/std/HashMap.pv"
struct tuple_str_EnumVariant* HashMapIter_str_EnumVariant__value(struct HashMapIter_str_EnumVariant* self);

#endif
