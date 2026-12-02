#ifndef PAVE_std_HashMapBucket_str_Function_h
#define PAVE_std_HashMapBucket_str_Function_h

#include <std/str.h>
#include <analyzer/types/Function.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_Function {
    struct str key;
    struct Function value;
    struct HashMapBucket_str_Function* next;
};

#endif
