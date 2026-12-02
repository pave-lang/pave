#ifndef PAVE_std_IterEnumerate_ref_EnumVariantParamInfo_h
#define PAVE_std_IterEnumerate_ref_EnumVariantParamInfo_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_EnumVariantParamInfo.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_EnumVariantParamInfo {
    uintptr_t index;
    struct Iter_ref_EnumVariantParamInfo iter;
};

#include <tuple_usize_ref_EnumVariantParamInfo.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_EnumVariantParamInfo__next(struct IterEnumerate_ref_EnumVariantParamInfo* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_EnumVariantParamInfo IterEnumerate_ref_EnumVariantParamInfo__value(struct IterEnumerate_ref_EnumVariantParamInfo* self);

#endif
