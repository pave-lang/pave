#ifndef PAVE_std_HashMapIter_str_TypedefC_h
#define PAVE_std_HashMapIter_str_TypedefC_h

#include <stdbool.h>

struct HashMapBucket_str_TypedefC;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_str_TypedefC {
    struct HashMapBucket_str_TypedefC* iter;
    struct HashMapBucket_str_TypedefC* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_str_TypedefC__next(struct HashMapIter_str_TypedefC* self);

#line 22 "src/std/HashMap.pv"
struct tuple_str_TypedefC* HashMapIter_str_TypedefC__value(struct HashMapIter_str_TypedefC* self);

#endif
