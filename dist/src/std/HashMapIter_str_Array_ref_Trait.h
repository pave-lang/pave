#ifndef PAVE_std_HashMapIter_str_Array_ref_Trait_h
#define PAVE_std_HashMapIter_str_Array_ref_Trait_h

#include <stdbool.h>

struct HashMapBucket_str_Array_ref_Trait;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_str_Array_ref_Trait {
    struct HashMapBucket_str_Array_ref_Trait* iter;
    struct HashMapBucket_str_Array_ref_Trait* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_str_Array_ref_Trait__next(struct HashMapIter_str_Array_ref_Trait* self);

#line 22 "src/std/HashMap.pv"
struct tuple_str_Array_ref_Trait* HashMapIter_str_Array_ref_Trait__value(struct HashMapIter_str_Array_ref_Trait* self);

#endif
