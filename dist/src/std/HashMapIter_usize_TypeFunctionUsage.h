#ifndef PAVE_std_HashMapIter_usize_TypeFunctionUsage_h
#define PAVE_std_HashMapIter_usize_TypeFunctionUsage_h

#include <stdbool.h>

struct HashMapBucket_usize_TypeFunctionUsage;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_usize_TypeFunctionUsage {
    struct HashMapBucket_usize_TypeFunctionUsage* iter;
    struct HashMapBucket_usize_TypeFunctionUsage* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_usize_TypeFunctionUsage__next(struct HashMapIter_usize_TypeFunctionUsage* self);

#line 22 "src/std/HashMap.pv"
struct tuple_usize_TypeFunctionUsage* HashMapIter_usize_TypeFunctionUsage__value(struct HashMapIter_usize_TypeFunctionUsage* self);

#endif
