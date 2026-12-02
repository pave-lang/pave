#ifndef PAVE_std_IterEnumerate_ref_CXCursor_h
#define PAVE_std_IterEnumerate_ref_CXCursor_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_CXCursor.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_CXCursor {
    uintptr_t index;
    struct Iter_ref_CXCursor iter;
};

#include <tuple_usize_ref_CXCursor.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_CXCursor__next(struct IterEnumerate_ref_CXCursor* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_CXCursor IterEnumerate_ref_CXCursor__value(struct IterEnumerate_ref_CXCursor* self);

#endif
