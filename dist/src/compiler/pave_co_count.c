#include <stdlib.h>

#include <compiler/pave_co_count.h>

#line 11 "src/compiler/CoroutineTest.pv"
bool pave_co_count__next(void* _ctx) {
    struct pave_co_count* ctx = _ctx;
    switch (ctx->_state) {
    case 0: break;
        case 1: goto yield_1;
        default: return false;
    }

    #line 11 "src/compiler/CoroutineTest.pv"
    for (ctx->i = 0; ctx->i != ctx->n; ctx->i < ctx->n ? ctx->i++ : ctx->i--) {
        #line 11 "src/compiler/CoroutineTest.pv"
        ctx->_value = ctx->i; ctx->_state = 1; return true; yield_1:;
    }
    ctx->_state = -1; return false;
}
int32_t pave_co_count__value(void* ctx) { return ((struct pave_co_count*)ctx)->_value; }
struct trait_Iter_i32VTable pave_co_count__VTABLE__ITER = { .fn_next = pave_co_count__next, .fn_value = pave_co_count__value };

