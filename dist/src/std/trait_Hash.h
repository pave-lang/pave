#ifndef PAVE_std_trait_Hash_h
#define PAVE_std_trait_Hash_h

#include <std/Hash.h>

#line 47 "src/std/Hash.pv"
struct trait_HashVTable {
    #line 48 "src/std/Hash.pv"
    Hash (*fn_hash)(void* __self);
};

#line 47 "src/std/Hash.pv"
struct trait_Hash {
    const struct trait_HashVTable* vtable;
    void* instance;
};

#endif
