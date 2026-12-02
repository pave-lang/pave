#ifndef PAVE_std_HashMapIter_usize_TypeUsage_Sequence_h
#define PAVE_std_HashMapIter_usize_TypeUsage_Sequence_h

#include <stdbool.h>

struct HashMapBucket_usize_TypeUsage_Sequence;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_usize_TypeUsage_Sequence {
    struct HashMapBucket_usize_TypeUsage_Sequence* iter;
    struct HashMapBucket_usize_TypeUsage_Sequence* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_usize_TypeUsage_Sequence__next(struct HashMapIter_usize_TypeUsage_Sequence* self);

#line 22 "src/std/HashMap.pv"
struct tuple_usize_TypeUsage_Sequence* HashMapIter_usize_TypeUsage_Sequence__value(struct HashMapIter_usize_TypeUsage_Sequence* self);

#endif
