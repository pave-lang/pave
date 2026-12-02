#ifndef PAVE_slice_StructTraitInfo_h
#define PAVE_slice_StructTraitInfo_h

#include <std/StructTraitInfo.h>
#include <std/Iter_ref_StructTraitInfo.h>
struct slice_StructTraitInfo { struct StructTraitInfo* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_StructTraitInfo slice_StructTraitInfo__iter(struct slice_StructTraitInfo self);

#endif
