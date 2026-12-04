#ifndef PAVE_compiler_trait_PaveCoTrait_h
#define PAVE_compiler_trait_PaveCoTrait_h

#include <stdint.h>


#line 15 "src/compiler/CoroutineTest.pv"
struct trait_PaveCoTraitVTable {
    #line 15 "src/compiler/CoroutineTest.pv"
    int32_t (*fn_value)(void* __self);
};

#line 15 "src/compiler/CoroutineTest.pv"
struct trait_PaveCoTrait {
    const struct trait_PaveCoTraitVTable* vtable;
    void* instance;
};

#endif
