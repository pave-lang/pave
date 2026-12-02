#ifndef PAVE_std_HashMapBucket_str_ref_ImplConst_h
#define PAVE_std_HashMapBucket_str_ref_ImplConst_h

#include <std/str.h>
struct ImplConst;

#line 5 "src/std/HashMap.pv"
struct HashMapBucket_str_ref_ImplConst {
    struct str key;
    struct ImplConst* value;
    struct HashMapBucket_str_ref_ImplConst* next;
};

#endif
