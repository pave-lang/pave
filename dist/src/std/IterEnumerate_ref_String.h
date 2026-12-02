#ifndef PAVE_std_IterEnumerate_ref_String_h
#define PAVE_std_IterEnumerate_ref_String_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_String.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_String {
    uintptr_t index;
    struct Iter_ref_String iter;
};

#include <tuple_usize_ref_String.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_String__next(struct IterEnumerate_ref_String* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_String IterEnumerate_ref_String__value(struct IterEnumerate_ref_String* self);

#endif
