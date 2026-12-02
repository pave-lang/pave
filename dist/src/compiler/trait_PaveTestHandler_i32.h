#ifndef PAVE_compiler_trait_PaveTestHandler_i32_h
#define PAVE_compiler_trait_PaveTestHandler_i32_h

#include <stdint.h>


#line 8 "src/compiler/TraitImplTest.pv"
struct trait_PaveTestHandler_i32VTable {
    #line 9 "src/compiler/TraitImplTest.pv"
    int32_t (*fn_handle)(void* __self, int32_t* value);
    #line 10 "src/compiler/TraitImplTest.pv"
    int32_t (*fn_doubled)(void* __self, int32_t* value);
};

#line 8 "src/compiler/TraitImplTest.pv"
struct trait_PaveTestHandler_i32 {
    const struct trait_PaveTestHandler_i32VTable* vtable;
    void* instance;
};

#endif
