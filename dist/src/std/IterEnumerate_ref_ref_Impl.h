#ifndef PAVE_std_IterEnumerate_ref_ref_Impl_h
#define PAVE_std_IterEnumerate_ref_ref_Impl_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_ref_Impl.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_ref_Impl {
    uintptr_t index;
    struct Iter_ref_ref_Impl iter;
};

#include <tuple_usize_ref_ref_Impl.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_ref_Impl__next(struct IterEnumerate_ref_ref_Impl* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_ref_Impl IterEnumerate_ref_ref_Impl__value(struct IterEnumerate_ref_ref_Impl* self);

#endif
