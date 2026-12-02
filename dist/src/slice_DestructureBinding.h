#ifndef PAVE_slice_DestructureBinding_h
#define PAVE_slice_DestructureBinding_h

#include <analyzer/statement/DestructureBinding.h>
#include <std/Iter_ref_DestructureBinding.h>
struct slice_DestructureBinding { struct DestructureBinding* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_DestructureBinding slice_DestructureBinding__iter(struct slice_DestructureBinding self);

#endif
