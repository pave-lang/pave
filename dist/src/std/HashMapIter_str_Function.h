#ifndef PAVE_std_HashMapIter_str_Function_h
#define PAVE_std_HashMapIter_str_Function_h

#include <stdbool.h>

struct HashMapBucket_str_Function;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_str_Function {
    struct HashMapBucket_str_Function* iter;
    struct HashMapBucket_str_Function* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_str_Function__next(struct HashMapIter_str_Function* self);

#line 22 "src/std/HashMap.pv"
struct tuple_str_Function* HashMapIter_str_Function__value(struct HashMapIter_str_Function* self);

#endif
