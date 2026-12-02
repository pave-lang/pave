#ifndef PAVE_slice_TypeId_h
#define PAVE_slice_TypeId_h

#include <std/TypeId.h>
#include <std/Iter_ref_TypeId.h>
struct slice_TypeId { TypeId* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_TypeId slice_TypeId__iter(struct slice_TypeId self);

#endif
