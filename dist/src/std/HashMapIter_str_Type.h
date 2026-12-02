#ifndef PAVE_std_HashMapIter_str_Type_h
#define PAVE_std_HashMapIter_str_Type_h

#include <stdbool.h>

struct HashMapBucket_str_Type;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_str_Type {
    struct HashMapBucket_str_Type* iter;
    struct HashMapBucket_str_Type* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_str_Type__next(struct HashMapIter_str_Type* self);

#line 22 "src/std/HashMap.pv"
struct tuple_str_Type* HashMapIter_str_Type__value(struct HashMapIter_str_Type* self);

#endif
