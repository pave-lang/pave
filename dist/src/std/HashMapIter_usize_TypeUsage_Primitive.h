#ifndef PAVE_std_HashMapIter_usize_TypeUsage_Primitive_h
#define PAVE_std_HashMapIter_usize_TypeUsage_Primitive_h

#include <stdbool.h>

struct HashMapBucket_usize_TypeUsage_Primitive;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_usize_TypeUsage_Primitive {
    struct HashMapBucket_usize_TypeUsage_Primitive* iter;
    struct HashMapBucket_usize_TypeUsage_Primitive* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_usize_TypeUsage_Primitive__next(struct HashMapIter_usize_TypeUsage_Primitive* self);

#line 22 "src/std/HashMap.pv"
struct tuple_usize_TypeUsage_Primitive* HashMapIter_usize_TypeUsage_Primitive__value(struct HashMapIter_usize_TypeUsage_Primitive* self);

#endif
