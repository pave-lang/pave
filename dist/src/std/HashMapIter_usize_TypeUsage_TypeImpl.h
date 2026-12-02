#ifndef PAVE_std_HashMapIter_usize_TypeUsage_TypeImpl_h
#define PAVE_std_HashMapIter_usize_TypeUsage_TypeImpl_h

#include <stdbool.h>

struct HashMapBucket_usize_TypeUsage_TypeImpl;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_usize_TypeUsage_TypeImpl {
    struct HashMapBucket_usize_TypeUsage_TypeImpl* iter;
    struct HashMapBucket_usize_TypeUsage_TypeImpl* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_usize_TypeUsage_TypeImpl__next(struct HashMapIter_usize_TypeUsage_TypeImpl* self);

#line 22 "src/std/HashMap.pv"
struct tuple_usize_TypeUsage_TypeImpl* HashMapIter_usize_TypeUsage_TypeImpl__value(struct HashMapIter_usize_TypeUsage_TypeImpl* self);

#endif
