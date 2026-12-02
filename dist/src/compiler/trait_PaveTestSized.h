#ifndef PAVE_compiler_trait_PaveTestSized_h
#define PAVE_compiler_trait_PaveTestSized_h

#include <stdint.h>


#line 20 "src/compiler/TraitImplTest.pv"
struct trait_PaveTestSizedVTable {
    #line 20 "src/compiler/TraitImplTest.pv"
    int32_t (*fn_size)(void* __self);
};

#line 20 "src/compiler/TraitImplTest.pv"
struct trait_PaveTestSized {
    const struct trait_PaveTestSizedVTable* vtable;
    void* instance;
};

#endif
