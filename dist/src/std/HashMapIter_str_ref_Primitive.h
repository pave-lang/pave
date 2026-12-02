#ifndef PAVE_std_HashMapIter_str_ref_Primitive_h
#define PAVE_std_HashMapIter_str_ref_Primitive_h

#include <stdbool.h>

struct HashMapBucket_str_ref_Primitive;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_str_ref_Primitive {
    struct HashMapBucket_str_ref_Primitive* iter;
    struct HashMapBucket_str_ref_Primitive* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_str_ref_Primitive__next(struct HashMapIter_str_ref_Primitive* self);

#line 22 "src/std/HashMap.pv"
struct tuple_str_ref_Primitive* HashMapIter_str_ref_Primitive__value(struct HashMapIter_str_ref_Primitive* self);

#endif
