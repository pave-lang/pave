#ifndef PAVE_std_IterEnumerate_ref_DeferStatement_h
#define PAVE_std_IterEnumerate_ref_DeferStatement_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_DeferStatement.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_DeferStatement {
    uintptr_t index;
    struct Iter_ref_DeferStatement iter;
};

#include <tuple_usize_ref_DeferStatement.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_DeferStatement__next(struct IterEnumerate_ref_DeferStatement* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_DeferStatement IterEnumerate_ref_DeferStatement__value(struct IterEnumerate_ref_DeferStatement* self);

#endif
