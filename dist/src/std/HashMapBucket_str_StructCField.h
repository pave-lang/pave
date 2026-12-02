#ifndef PAVE_std_HashMapBucket_str_StructCField_h
#define PAVE_std_HashMapBucket_str_StructCField_h

#include <std/str.h>
#include <analyzer/c/StructCField.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_StructCField {
    struct str key;
    struct StructCField value;
    struct HashMapBucket_str_StructCField* next;
};

#endif
