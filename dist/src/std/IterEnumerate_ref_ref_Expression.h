#ifndef PAVE_std_IterEnumerate_ref_ref_Expression_h
#define PAVE_std_IterEnumerate_ref_ref_Expression_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_ref_Expression.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_ref_Expression {
    uintptr_t index;
    struct Iter_ref_ref_Expression iter;
};

#include <tuple_usize_ref_ref_Expression.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_ref_Expression__next(struct IterEnumerate_ref_ref_Expression* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_ref_Expression IterEnumerate_ref_ref_Expression__value(struct IterEnumerate_ref_ref_Expression* self);

#endif
