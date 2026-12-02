#ifndef PAVE_std_IterEnumerate_ref_NamespacePath_h
#define PAVE_std_IterEnumerate_ref_NamespacePath_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_NamespacePath.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_NamespacePath {
    uintptr_t index;
    struct Iter_ref_NamespacePath iter;
};

#include <tuple_usize_ref_NamespacePath.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_NamespacePath__next(struct IterEnumerate_ref_NamespacePath* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_NamespacePath IterEnumerate_ref_NamespacePath__value(struct IterEnumerate_ref_NamespacePath* self);

#endif
