#ifndef PAVE_std_HashSetBucket_str_h
#define PAVE_std_HashSetBucket_str_h

#include <std/str.h>

#line 5 "src/std/HashSet.pv"
struct HashSetBucket_str {
    struct str value;
    struct HashSetBucket_str* next;
};

#endif
