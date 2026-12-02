#ifndef PAVE_std_HashMapIter_str_usize_h
#define PAVE_std_HashMapIter_str_usize_h

#include <stdbool.h>

struct HashMapBucket_str_usize;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_str_usize {
    struct HashMapBucket_str_usize* iter;
    struct HashMapBucket_str_usize* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_str_usize__next(struct HashMapIter_str_usize* self);

#line 22 "src/std/HashMap.pv"
struct tuple_str_usize* HashMapIter_str_usize__value(struct HashMapIter_str_usize* self);

#endif
