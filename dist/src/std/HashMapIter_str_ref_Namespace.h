#ifndef PAVE_std_HashMapIter_str_ref_Namespace_h
#define PAVE_std_HashMapIter_str_ref_Namespace_h

#include <stdbool.h>

struct HashMapBucket_str_ref_Namespace;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_str_ref_Namespace {
    struct HashMapBucket_str_ref_Namespace* iter;
    struct HashMapBucket_str_ref_Namespace* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_str_ref_Namespace__next(struct HashMapIter_str_ref_Namespace* self);

#line 22 "src/std/HashMap.pv"
struct tuple_str_ref_Namespace* HashMapIter_str_ref_Namespace__value(struct HashMapIter_str_ref_Namespace* self);

#endif
