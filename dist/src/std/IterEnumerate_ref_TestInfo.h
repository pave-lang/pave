#ifndef PAVE_std_IterEnumerate_ref_TestInfo_h
#define PAVE_std_IterEnumerate_ref_TestInfo_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_TestInfo.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_TestInfo {
    uintptr_t index;
    struct Iter_ref_TestInfo iter;
};

#include <tuple_usize_ref_TestInfo.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_TestInfo__next(struct IterEnumerate_ref_TestInfo* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_TestInfo IterEnumerate_ref_TestInfo__value(struct IterEnumerate_ref_TestInfo* self);

#endif
