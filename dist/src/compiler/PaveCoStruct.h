#ifndef PAVE_compiler_PaveCoStruct_h
#define PAVE_compiler_PaveCoStruct_h

#include <stdint.h>

#line 17 "src/compiler/CoroutineTest.pv"
struct PaveCoStruct {
    int32_t x;
};

#include <compiler/trait_PaveCoTrait.h>
#include <std/Range_i32.h>

#line 20 "src/compiler/CoroutineTest.pv"
int32_t PaveCoStruct__PaveCoTrait__value(void* __self);
struct PaveCoStruct__PaveCoTrait__count {
    int32_t _state;
    int32_t _value;

    int32_t n;
    int32_t i;
};

#include <std/trait_Iter_i32.h>
int32_t PaveCoStruct__PaveCoTrait__count__value(void* ctx);
extern struct trait_Iter_i32VTable PaveCoStruct__PaveCoTrait__count__VTABLE__ITER;

#line 21 "src/compiler/CoroutineTest.pv"
bool PaveCoStruct__PaveCoTrait__count__next(void* _ctx);

extern struct trait_PaveCoTraitVTable PAVE_CO_STRUCT__VTABLE__PAVE_CO_TRAIT;

#endif
