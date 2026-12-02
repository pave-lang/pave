#ifndef PAVE_std_HashMapBucket_str_EnumVariant_h
#define PAVE_std_HashMapBucket_str_EnumVariant_h

#include <std/str.h>
#include <analyzer/types/EnumVariant.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_EnumVariant {
    struct str key;
    struct EnumVariant value;
    struct HashMapBucket_str_EnumVariant* next;
};

#endif
