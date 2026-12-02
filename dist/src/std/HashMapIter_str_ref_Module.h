#ifndef PAVE_std_HashMapIter_str_ref_Module_h
#define PAVE_std_HashMapIter_str_ref_Module_h

#include <stdbool.h>

struct HashMapBucket_str_ref_Module;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_str_ref_Module {
    struct HashMapBucket_str_ref_Module* iter;
    struct HashMapBucket_str_ref_Module* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_str_ref_Module__next(struct HashMapIter_str_ref_Module* self);

#line 22 "src/std/HashMap.pv"
struct tuple_str_ref_Module* HashMapIter_str_ref_Module__value(struct HashMapIter_str_ref_Module* self);

#endif
