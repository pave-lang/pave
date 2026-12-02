#ifndef PAVE_std_HashMapIter_str_str_h
#define PAVE_std_HashMapIter_str_str_h

#include <stdbool.h>

struct HashMapBucket_str_str;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_str_str {
    struct HashMapBucket_str_str* iter;
    struct HashMapBucket_str_str* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_str_str__next(struct HashMapIter_str_str* self);

#line 22 "src/std/HashMap.pv"
struct tuple_str_str* HashMapIter_str_str__value(struct HashMapIter_str_str* self);

#endif
