#ifndef PAVE_compiler_PaveCoEnum_h
#define PAVE_compiler_PaveCoEnum_h

#include <stdint.h>

#line 24 "src/compiler/CoroutineTest.pv"
enum PaveCoEnum {
    PAVE_CO_ENUM__A,
};

#include <std/trait_Iter_i32.h>
#include <std/Range_i32.h>
#include <compiler/trait_PaveCoTrait.h>
struct PaveCoEnum__count {
    int32_t _state;
    int32_t _value;

    int32_t n;
    int32_t i;
};

#include <std/trait_Iter_i32.h>
int32_t PaveCoEnum__count__value(void* ctx);
extern struct trait_Iter_i32VTable PaveCoEnum__count__VTABLE__ITER;

#line 27 "src/compiler/CoroutineTest.pv"
bool PaveCoEnum__count__next(void* _ctx);

#line 31 "src/compiler/CoroutineTest.pv"
int32_t PaveCoEnum__PaveCoTrait__value(void* __self);
struct PaveCoEnum__PaveCoTrait__count_by_trait {
    int32_t _state;
    int32_t _value;

    int32_t n;
    int32_t i;
};

#include <std/trait_Iter_i32.h>
int32_t PaveCoEnum__PaveCoTrait__count_by_trait__value(void* ctx);
extern struct trait_Iter_i32VTable PaveCoEnum__PaveCoTrait__count_by_trait__VTABLE__ITER;

#line 32 "src/compiler/CoroutineTest.pv"
bool PaveCoEnum__PaveCoTrait__count_by_trait__next(void* _ctx);

#endif
