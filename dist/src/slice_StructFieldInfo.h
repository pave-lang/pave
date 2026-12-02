#ifndef PAVE_slice_StructFieldInfo_h
#define PAVE_slice_StructFieldInfo_h

#include <std/StructFieldInfo.h>
#include <std/Iter_ref_StructFieldInfo.h>
struct slice_StructFieldInfo { struct StructFieldInfo* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_StructFieldInfo slice_StructFieldInfo__iter(struct slice_StructFieldInfo self);

#endif
