#ifndef PAVE_std_HashMapBucket_str_ref_Token_h
#define PAVE_std_HashMapBucket_str_ref_Token_h

#include <std/str.h>
struct Token;

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_ref_Token {
    struct str key;
    struct Token* value;
    struct HashMapBucket_str_ref_Token* next;
};

#endif
