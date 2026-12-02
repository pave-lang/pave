#ifndef PAVE_std_HashMapIter_usize_TypeUsage_Enum_h
#define PAVE_std_HashMapIter_usize_TypeUsage_Enum_h

#include <stdbool.h>

struct HashMapBucket_usize_TypeUsage_Enum;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_usize_TypeUsage_Enum {
    struct HashMapBucket_usize_TypeUsage_Enum* iter;
    struct HashMapBucket_usize_TypeUsage_Enum* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_usize_TypeUsage_Enum__next(struct HashMapIter_usize_TypeUsage_Enum* self);

#line 22 "src/std/HashMap.pv"
struct tuple_usize_TypeUsage_Enum* HashMapIter_usize_TypeUsage_Enum__value(struct HashMapIter_usize_TypeUsage_Enum* self);

#endif
