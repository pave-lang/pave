#ifndef PAVE_std_HashMapIter_str_ref_Token_h
#define PAVE_std_HashMapIter_str_ref_Token_h

#include <stdbool.h>

struct HashMapBucket_str_ref_Token;

#line 11 "src/std/HashMap.pv"
struct HashMapIter_str_ref_Token {
    struct HashMapBucket_str_ref_Token* iter;
    struct HashMapBucket_str_ref_Token* end;
};


#line 17 "src/std/HashMap.pv"
bool HashMapIter_str_ref_Token__next(struct HashMapIter_str_ref_Token* self);

#line 22 "src/std/HashMap.pv"
struct tuple_str_ref_Token* HashMapIter_str_ref_Token__value(struct HashMapIter_str_ref_Token* self);

#endif
