#ifndef PAVE_std_HashMapBucket_str_EnumCValue_h
#define PAVE_std_HashMapBucket_str_EnumCValue_h

#include <std/str.h>
#include <analyzer/c/EnumCValue.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_EnumCValue {
    struct str key;
    struct EnumCValue value;
    struct HashMapBucket_str_EnumCValue* next;
};

#endif
