#include <stdlib.h>

#include <std/trait_Iter_i32.h>
#include <compiler/PaveCoStruct.h>

#include <compiler/PaveCoStruct.h>

#line 20 "src/compiler/CoroutineTest.pv"
int32_t PaveCoStruct__PaveCoTrait__value(void* __self) {
    struct PaveCoStruct* self = __self; (void)self;
    #line 20 "src/compiler/CoroutineTest.pv"
    return self->x;
}

#line 21 "src/compiler/CoroutineTest.pv"
bool PaveCoStruct__PaveCoTrait__count__next(void* _ctx) {
    struct PaveCoStruct__PaveCoTrait__count* ctx = _ctx;
    switch (ctx->_state) {
    case 0: break;
        case 1: goto yield_1;
        default: return false;
    }

    #line 21 "src/compiler/CoroutineTest.pv"
    for (ctx->i = 0; ctx->i != ctx->n; ctx->i < ctx->n ? ctx->i++ : ctx->i--) {
        #line 21 "src/compiler/CoroutineTest.pv"
        ctx->_value = ctx->i * 10; ctx->_state = 1; return true; yield_1:;
    }
    ctx->_state = -1; return false;
}
int32_t PaveCoStruct__PaveCoTrait__count__value(void* ctx) { return ((struct PaveCoStruct__PaveCoTrait__count*)ctx)->_value; }
struct trait_Iter_i32VTable PaveCoStruct__PaveCoTrait__count__VTABLE__ITER = { .fn_next = PaveCoStruct__PaveCoTrait__count__next, .fn_value = PaveCoStruct__PaveCoTrait__count__value };


struct trait_PaveCoTraitVTable PAVE_CO_STRUCT__VTABLE__PAVE_CO_TRAIT = { .fn_value = &PaveCoStruct__PaveCoTrait__value };
