#ifndef PAVE_slice_ref_Impl_h
#define PAVE_slice_ref_Impl_h

#include <std/Iter_ref_ref_Impl.h>
struct Impl;
struct slice_ref_Impl { struct Impl** data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_ref_Impl slice_ref_Impl__iter(struct slice_ref_Impl self);

#endif
