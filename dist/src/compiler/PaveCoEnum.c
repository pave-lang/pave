#include <stdlib.h>

#include <compiler/PaveCoEnum.h>

#include <compiler/PaveCoEnum.h>

#line 27 "src/compiler/CoroutineTest.pv"
bool PaveCoEnum__count__next(void* _ctx) {
    struct PaveCoEnum__count* ctx = _ctx;
    switch (ctx->_state) {
    case 0: break;
        case 1: goto yield_1;
        default: return false;
    }

    #line 27 "src/compiler/CoroutineTest.pv"
    for (ctx->i = 0; ctx->i != ctx->n; ctx->i < ctx->n ? ctx->i++ : ctx->i--) {
        #line 27 "src/compiler/CoroutineTest.pv"
        ctx->_value = ctx->i * 100; ctx->_state = 1; return true; yield_1:;
    }
    ctx->_state = -1; return false;
}
int32_t PaveCoEnum__count__value(void* ctx) { return ((struct PaveCoEnum__count*)ctx)->_value; }
struct trait_Iter_i32VTable PaveCoEnum__count__VTABLE__ITER = { .fn_next = PaveCoEnum__count__next, .fn_value = PaveCoEnum__count__value };


#line 31 "src/compiler/CoroutineTest.pv"
int32_t PaveCoEnum__PaveCoTrait__value(void* __self) {
    enum PaveCoEnum* self = __self; (void)self;
    #line 31 "src/compiler/CoroutineTest.pv"
    return 9;
}

#line 32 "src/compiler/CoroutineTest.pv"
bool PaveCoEnum__PaveCoTrait__count_by_trait__next(void* _ctx) {
    struct PaveCoEnum__PaveCoTrait__count_by_trait* ctx = _ctx;
    switch (ctx->_state) {
    case 0: break;
        case 1: goto yield_1;
        default: return false;
    }

    #line 32 "src/compiler/CoroutineTest.pv"
    for (ctx->i = 0; ctx->i != ctx->n; ctx->i < ctx->n ? ctx->i++ : ctx->i--) {
        #line 32 "src/compiler/CoroutineTest.pv"
        ctx->_value = ctx->i + 1; ctx->_state = 1; return true; yield_1:;
    }
    ctx->_state = -1; return false;
}
int32_t PaveCoEnum__PaveCoTrait__count_by_trait__value(void* ctx) { return ((struct PaveCoEnum__PaveCoTrait__count_by_trait*)ctx)->_value; }
struct trait_Iter_i32VTable PaveCoEnum__PaveCoTrait__count_by_trait__VTABLE__ITER = { .fn_next = PaveCoEnum__PaveCoTrait__count_by_trait__next, .fn_value = PaveCoEnum__PaveCoTrait__count_by_trait__value };

