#include <stdbool.h>

#include <stdlib.h>

#include <std/trait_Co_i32.h>
#include <std/trait_Iter_i32.h>
#include <std/trait_Allocator.h>
#include <std/GeneralPurposeAllocator.h>
#include <compiler/pave_co_sum.h>

#line 36 "src/compiler/CoroutineTest.pv"
int32_t pave_co_sum(struct trait_Co_i32 coroutine, int32_t n) {
    #line 37 "src/compiler/CoroutineTest.pv"
    if (!coroutine.vtable->fn_set_arg(coroutine.instance, 0, &n)) {
        #line 37 "src/compiler/CoroutineTest.pv"
        return -1;
    }
    #line 38 "src/compiler/CoroutineTest.pv"
    int32_t sum = 0;
    #line 39 "src/compiler/CoroutineTest.pv"
    struct trait_Iter_i32 __pave_tmp_0 = coroutine.vtable->fn_init(coroutine.instance, (struct trait_Allocator) { .vtable = &GENERAL_PURPOSE_ALLOCATOR__VTABLE__ALLOCATOR, .instance = GeneralPurposeAllocator__default() });
    while (__pave_tmp_0.vtable->fn_next(__pave_tmp_0.instance)) {
        #line 39 "src/compiler/CoroutineTest.pv"
        int32_t value = __pave_tmp_0.vtable->fn_value(__pave_tmp_0.instance);

        #line 39 "src/compiler/CoroutineTest.pv"
        sum += value;
    }
    #line 40 "src/compiler/CoroutineTest.pv"
    return sum;
}
