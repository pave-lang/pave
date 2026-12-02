#ifndef PAVE_std_IterEnumerate_ref_MatchCase_h
#define PAVE_std_IterEnumerate_ref_MatchCase_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_MatchCase.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_MatchCase {
    uintptr_t index;
    struct Iter_ref_MatchCase iter;
};

#include <tuple_usize_ref_MatchCase.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_MatchCase__next(struct IterEnumerate_ref_MatchCase* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_MatchCase IterEnumerate_ref_MatchCase__value(struct IterEnumerate_ref_MatchCase* self);

#endif
