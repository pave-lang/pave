#ifndef PAVE_std_HashMapIter_usize_TypeUsage_Tuple_h
#define PAVE_std_HashMapIter_usize_TypeUsage_Tuple_h

#include <stdbool.h>

struct HashMapBucket_usize_TypeUsage_Tuple;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_usize_TypeUsage_Tuple {
    struct HashMapBucket_usize_TypeUsage_Tuple* iter;
    struct HashMapBucket_usize_TypeUsage_Tuple* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_usize_TypeUsage_Tuple__next(struct HashMapIter_usize_TypeUsage_Tuple* self);

#line 22 "src/std/HashMap.pv"
struct tuple_usize_TypeUsage_Tuple* HashMapIter_usize_TypeUsage_Tuple__value(struct HashMapIter_usize_TypeUsage_Tuple* self);

#endif
