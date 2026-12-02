#ifndef PAVE_std_IterEnumerate_ref_Parameter_h
#define PAVE_std_IterEnumerate_ref_Parameter_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_Parameter.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_Parameter {
    uintptr_t index;
    struct Iter_ref_Parameter iter;
};

#include <tuple_usize_ref_Parameter.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_Parameter__next(struct IterEnumerate_ref_Parameter* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_Parameter IterEnumerate_ref_Parameter__value(struct IterEnumerate_ref_Parameter* self);

#endif
