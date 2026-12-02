#ifndef PAVE_std_trait_Any_h
#define PAVE_std_trait_Any_h

#include <stdint.h>


#line 1 "src/std/Any.pv"
struct trait_AnyVTable {
    #line 2 "src/std/Any.pv"
    uintptr_t (*fn_size)(void* __self);
};

#line 1 "src/std/Any.pv"
struct trait_Any {
    const struct trait_AnyVTable* vtable;
    void* instance;
};

#endif
