#ifndef PAVE_compiler_test_FunctionCoroutine_fibonacci_2_h
#define PAVE_compiler_test_FunctionCoroutine_fibonacci_2_h

#include <stdint.h>

#include <std/Range_usize.h>
struct test_FunctionCoroutine_fibonacci_2 {
    int32_t _state;
    uint64_t _value;

    uintptr_t n;
    uint64_t a;
    uint64_t b;
    uintptr_t i;
    uint64_t tmp;
};

#include <std/trait_Iter_u64.h>
uint64_t test_FunctionCoroutine_fibonacci_2__value(void* ctx);
extern struct trait_Iter_u64VTable test_FunctionCoroutine_fibonacci_2__VTABLE__ITER;
#line 32 "src/compiler/FunctionCoroutine.pv"
bool test_FunctionCoroutine_fibonacci_2__next(void* _ctx);

#endif
