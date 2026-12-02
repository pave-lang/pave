#ifndef PAVE_std_HashMapIter_str_ref_ImplConst_h
#define PAVE_std_HashMapIter_str_ref_ImplConst_h

#include <stdbool.h>

struct HashMapBucket_str_ref_ImplConst;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_str_ref_ImplConst {
    struct HashMapBucket_str_ref_ImplConst* iter;
    struct HashMapBucket_str_ref_ImplConst* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_str_ref_ImplConst__next(struct HashMapIter_str_ref_ImplConst* self);

#line 22 "src/std/HashMap.pv"
struct tuple_str_ref_ImplConst* HashMapIter_str_ref_ImplConst__value(struct HashMapIter_str_ref_ImplConst* self);

#endif
