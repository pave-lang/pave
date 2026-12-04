#ifndef PAVE_compiler_pave_co_count_h
#define PAVE_compiler_pave_co_count_h

#include <stdint.h>

#include <std/Range_i32.h>
struct pave_co_count {
    int32_t _state;
    int32_t _value;

    int32_t n;
    int32_t i;
};

#include <std/trait_Iter_i32.h>
int32_t pave_co_count__value(void* ctx);
extern struct trait_Iter_i32VTable pave_co_count__VTABLE__ITER;
#line 11 "src/compiler/CoroutineTest.pv"
bool pave_co_count__next(void* _ctx);

#endif
