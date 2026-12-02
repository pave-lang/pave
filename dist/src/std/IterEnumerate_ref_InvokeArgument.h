#ifndef PAVE_std_IterEnumerate_ref_InvokeArgument_h
#define PAVE_std_IterEnumerate_ref_InvokeArgument_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_InvokeArgument.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_InvokeArgument {
    uintptr_t index;
    struct Iter_ref_InvokeArgument iter;
};

#include <tuple_usize_ref_InvokeArgument.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_InvokeArgument__next(struct IterEnumerate_ref_InvokeArgument* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_InvokeArgument IterEnumerate_ref_InvokeArgument__value(struct IterEnumerate_ref_InvokeArgument* self);

#endif
