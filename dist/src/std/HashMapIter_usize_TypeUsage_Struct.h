#ifndef PAVE_std_HashMapIter_usize_TypeUsage_Struct_h
#define PAVE_std_HashMapIter_usize_TypeUsage_Struct_h

#include <stdbool.h>

struct HashMapBucket_usize_TypeUsage_Struct;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_usize_TypeUsage_Struct {
    struct HashMapBucket_usize_TypeUsage_Struct* iter;
    struct HashMapBucket_usize_TypeUsage_Struct* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_usize_TypeUsage_Struct__next(struct HashMapIter_usize_TypeUsage_Struct* self);

#line 22 "src/std/HashMap.pv"
struct tuple_usize_TypeUsage_Struct* HashMapIter_usize_TypeUsage_Struct__value(struct HashMapIter_usize_TypeUsage_Struct* self);

#endif
