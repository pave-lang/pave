#ifndef PAVE_std_HashMapIter_str_bool_h
#define PAVE_std_HashMapIter_str_bool_h

#include <stdbool.h>

struct HashMapBucket_str_bool;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_str_bool {
    struct HashMapBucket_str_bool* iter;
    struct HashMapBucket_str_bool* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_str_bool__next(struct HashMapIter_str_bool* self);

#line 22 "src/std/HashMap.pv"
struct tuple_str_bool* HashMapIter_str_bool__value(struct HashMapIter_str_bool* self);

#endif
