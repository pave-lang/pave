#ifndef PAVE_std_HashMapIter_str_StructCField_h
#define PAVE_std_HashMapIter_str_StructCField_h

#include <stdbool.h>

struct HashMapBucket_str_StructCField;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_str_StructCField {
    struct HashMapBucket_str_StructCField* iter;
    struct HashMapBucket_str_StructCField* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_str_StructCField__next(struct HashMapIter_str_StructCField* self);

#line 22 "src/std/HashMap.pv"
struct tuple_str_StructCField* HashMapIter_str_StructCField__value(struct HashMapIter_str_StructCField* self);

#endif
