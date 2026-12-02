#ifndef PAVE_std_IterEnumerate_ref_InlayHint_h
#define PAVE_std_IterEnumerate_ref_InlayHint_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_InlayHint.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_InlayHint {
    uintptr_t index;
    struct Iter_ref_InlayHint iter;
};

#include <tuple_usize_ref_InlayHint.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_InlayHint__next(struct IterEnumerate_ref_InlayHint* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_InlayHint IterEnumerate_ref_InlayHint__value(struct IterEnumerate_ref_InlayHint* self);

#endif
