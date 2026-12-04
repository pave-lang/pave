#ifndef PAVE_compiler_trait_PaveGenericNamed_h
#define PAVE_compiler_trait_PaveGenericNamed_h

#include <stdint.h>


#line 30 "src/compiler/GenericTest.pv"
struct trait_PaveGenericNamedVTable {
    #line 30 "src/compiler/GenericTest.pv"
    int32_t (*fn_start)(void* __self);
};

#line 30 "src/compiler/GenericTest.pv"
struct trait_PaveGenericNamed {
    const struct trait_PaveGenericNamedVTable* vtable;
    void* instance;
};

#endif
