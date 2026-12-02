#ifndef PAVE_std_IterEnumerate_ref_FunctionScope_h
#define PAVE_std_IterEnumerate_ref_FunctionScope_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_FunctionScope.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_FunctionScope {
    uintptr_t index;
    struct Iter_ref_FunctionScope iter;
};

#include <tuple_usize_ref_FunctionScope.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_FunctionScope__next(struct IterEnumerate_ref_FunctionScope* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_FunctionScope IterEnumerate_ref_FunctionScope__value(struct IterEnumerate_ref_FunctionScope* self);

#endif
