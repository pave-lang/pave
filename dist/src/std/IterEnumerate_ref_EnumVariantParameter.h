#ifndef PAVE_std_IterEnumerate_ref_EnumVariantParameter_h
#define PAVE_std_IterEnumerate_ref_EnumVariantParameter_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_EnumVariantParameter.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_EnumVariantParameter {
    uintptr_t index;
    struct Iter_ref_EnumVariantParameter iter;
};

#include <tuple_usize_ref_EnumVariantParameter.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_EnumVariantParameter__next(struct IterEnumerate_ref_EnumVariantParameter* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_EnumVariantParameter IterEnumerate_ref_EnumVariantParameter__value(struct IterEnumerate_ref_EnumVariantParameter* self);

#endif
