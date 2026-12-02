#ifndef PAVE_std_trait_Iterator_h
#define PAVE_std_trait_Iterator_h

#include <stdbool.h>


#line 1 "src/std/Iterator.pv"
struct trait_IteratorVTable {
    #line 2 "src/std/Iterator.pv"
    bool (*fn_next)(void* __self);
};

#line 1 "src/std/Iterator.pv"
struct trait_Iterator {
    const struct trait_IteratorVTable* vtable;
    void* instance;
};

#endif
