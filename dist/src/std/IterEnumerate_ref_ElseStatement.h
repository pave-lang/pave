#ifndef PAVE_std_IterEnumerate_ref_ElseStatement_h
#define PAVE_std_IterEnumerate_ref_ElseStatement_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_ElseStatement.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_ElseStatement {
    uintptr_t index;
    struct Iter_ref_ElseStatement iter;
};

#include <tuple_usize_ref_ElseStatement.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_ElseStatement__next(struct IterEnumerate_ref_ElseStatement* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_ElseStatement IterEnumerate_ref_ElseStatement__value(struct IterEnumerate_ref_ElseStatement* self);

#endif
