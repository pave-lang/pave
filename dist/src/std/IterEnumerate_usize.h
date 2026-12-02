#ifndef PAVE_std_IterEnumerate_usize_h
#define PAVE_std_IterEnumerate_usize_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_usize.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_usize {
    uintptr_t index;
    struct Iter_usize iter;
};

#include <tuple_usize_usize.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_usize__next(struct IterEnumerate_usize* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_usize IterEnumerate_usize__value(struct IterEnumerate_usize* self);

#endif
