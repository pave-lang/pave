#ifndef PAVE_std_HashMapBucket_str_ref_Module_h
#define PAVE_std_HashMapBucket_str_ref_Module_h

#include <std/str.h>
struct Module;

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_ref_Module {
    struct str key;
    struct Module* value;
    struct HashMapBucket_str_ref_Module* next;
};

#endif
