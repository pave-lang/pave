#ifndef PAVE_std_HashMapIter_str_ref_Global_h
#define PAVE_std_HashMapIter_str_ref_Global_h

#include <stdbool.h>

struct HashMapBucket_str_ref_Global;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_str_ref_Global {
    struct HashMapBucket_str_ref_Global* iter;
    struct HashMapBucket_str_ref_Global* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_str_ref_Global__next(struct HashMapIter_str_ref_Global* self);

#line 22 "src/std/HashMap.pv"
struct tuple_str_ref_Global* HashMapIter_str_ref_Global__value(struct HashMapIter_str_ref_Global* self);

#endif
