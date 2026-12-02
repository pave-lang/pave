#ifndef PAVE_std_IterEnumerate_ref_TypeImpl_h
#define PAVE_std_IterEnumerate_ref_TypeImpl_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_TypeImpl.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_TypeImpl {
    uintptr_t index;
    struct Iter_ref_TypeImpl iter;
};

#include <tuple_usize_ref_TypeImpl.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_TypeImpl__next(struct IterEnumerate_ref_TypeImpl* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_TypeImpl IterEnumerate_ref_TypeImpl__value(struct IterEnumerate_ref_TypeImpl* self);

#endif
