#ifndef PAVE_std_IterEnumerate_ref_Generic_h
#define PAVE_std_IterEnumerate_ref_Generic_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_Generic.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_Generic {
    uintptr_t index;
    struct Iter_ref_Generic iter;
};

#include <tuple_usize_ref_Generic.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_Generic__next(struct IterEnumerate_ref_Generic* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_Generic IterEnumerate_ref_Generic__value(struct IterEnumerate_ref_Generic* self);

#endif
