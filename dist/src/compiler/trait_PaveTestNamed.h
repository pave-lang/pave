#ifndef PAVE_compiler_trait_PaveTestNamed_h
#define PAVE_compiler_trait_PaveTestNamed_h

#include <stdint.h>


#line 19 "src/compiler/TraitImplTest.pv"
struct trait_PaveTestNamedVTable {
    #line 19 "src/compiler/TraitImplTest.pv"
    int32_t (*fn_name)(void* __self);
};

#line 19 "src/compiler/TraitImplTest.pv"
struct trait_PaveTestNamed {
    const struct trait_PaveTestNamedVTable* vtable;
    void* instance;
};

#endif
