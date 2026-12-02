#ifndef PAVE_std_HashMapIter_usize_TypeUsage_Trait_h
#define PAVE_std_HashMapIter_usize_TypeUsage_Trait_h

#include <stdbool.h>

struct HashMapBucket_usize_TypeUsage_Trait;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_usize_TypeUsage_Trait {
    struct HashMapBucket_usize_TypeUsage_Trait* iter;
    struct HashMapBucket_usize_TypeUsage_Trait* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_usize_TypeUsage_Trait__next(struct HashMapIter_usize_TypeUsage_Trait* self);

#line 22 "src/std/HashMap.pv"
struct tuple_usize_TypeUsage_Trait* HashMapIter_usize_TypeUsage_Trait__value(struct HashMapIter_usize_TypeUsage_Trait* self);

#endif
