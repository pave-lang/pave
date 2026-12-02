#ifndef PAVE_std_IterEnumerate_ref_ref_Trait_h
#define PAVE_std_IterEnumerate_ref_ref_Trait_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_ref_Trait.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_ref_Trait {
    uintptr_t index;
    struct Iter_ref_ref_Trait iter;
};

#include <tuple_usize_ref_ref_Trait.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_ref_Trait__next(struct IterEnumerate_ref_ref_Trait* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_ref_Trait IterEnumerate_ref_ref_Trait__value(struct IterEnumerate_ref_ref_Trait* self);

#endif
