#ifndef PAVE_std_HashMapBucket_str_StructField_h
#define PAVE_std_HashMapBucket_str_StructField_h

#include <std/str.h>
#include <analyzer/types/StructField.h>

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_StructField {
    struct str key;
    struct StructField value;
    struct HashMapBucket_str_StructField* next;
};

#endif
