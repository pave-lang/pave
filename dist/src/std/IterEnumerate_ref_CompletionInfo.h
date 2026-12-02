#ifndef PAVE_std_IterEnumerate_ref_CompletionInfo_h
#define PAVE_std_IterEnumerate_ref_CompletionInfo_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_CompletionInfo.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_CompletionInfo {
    uintptr_t index;
    struct Iter_ref_CompletionInfo iter;
};

#include <tuple_usize_ref_CompletionInfo.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_CompletionInfo__next(struct IterEnumerate_ref_CompletionInfo* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_CompletionInfo IterEnumerate_ref_CompletionInfo__value(struct IterEnumerate_ref_CompletionInfo* self);

#endif
