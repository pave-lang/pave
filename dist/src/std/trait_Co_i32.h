#ifndef PAVE_std_trait_Co_i32_h
#define PAVE_std_trait_Co_i32_h

#include <stdint.h>
#include <stdbool.h>

#include <std/trait_Allocator.h>
#include <std/trait_Iter_i32.h>
struct Array_TypeId;

#line 1 "src/std/Co.pv"
struct trait_Co_i32VTable {
    #line 2 "src/std/Co.pv"
    struct Array_TypeId* (*fn_get_params)(void* __self);
    #line 3 "src/std/Co.pv"
    bool (*fn_set_arg)(void* __self, uintptr_t index, void* value);
    #line 4 "src/std/Co.pv"
    struct trait_Iter_i32 (*fn_init)(void* __self, struct trait_Allocator allocator);
};

#line 1 "src/std/Co.pv"
struct trait_Co_i32 {
    const struct trait_Co_i32VTable* vtable;
    void* instance;
};

#endif
