#ifndef PAVE_std_HashMapIter_str_Array_ref_Enum_h
#define PAVE_std_HashMapIter_str_Array_ref_Enum_h

#include <stdbool.h>

struct HashMapBucket_str_Array_ref_Enum;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_str_Array_ref_Enum {
    struct HashMapBucket_str_Array_ref_Enum* iter;
    struct HashMapBucket_str_Array_ref_Enum* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_str_Array_ref_Enum__next(struct HashMapIter_str_Array_ref_Enum* self);

#line 22 "src/std/HashMap.pv"
struct tuple_str_Array_ref_Enum* HashMapIter_str_Array_ref_Enum__value(struct HashMapIter_str_Array_ref_Enum* self);

#endif
