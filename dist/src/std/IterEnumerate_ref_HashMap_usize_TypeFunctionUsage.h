#ifndef PAVE_std_IterEnumerate_ref_HashMap_usize_TypeFunctionUsage_h
#define PAVE_std_IterEnumerate_ref_HashMap_usize_TypeFunctionUsage_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_HashMap_usize_TypeFunctionUsage.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_HashMap_usize_TypeFunctionUsage {
    uintptr_t index;
    struct Iter_ref_HashMap_usize_TypeFunctionUsage iter;
};

#include <tuple_usize_ref_HashMap_usize_TypeFunctionUsage.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_HashMap_usize_TypeFunctionUsage__next(struct IterEnumerate_ref_HashMap_usize_TypeFunctionUsage* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_HashMap_usize_TypeFunctionUsage IterEnumerate_ref_HashMap_usize_TypeFunctionUsage__value(struct IterEnumerate_ref_HashMap_usize_TypeFunctionUsage* self);

#endif
