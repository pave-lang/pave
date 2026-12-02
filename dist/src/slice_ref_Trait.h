#ifndef PAVE_slice_ref_Trait_h
#define PAVE_slice_ref_Trait_h

#include <std/Iter_ref_ref_Trait.h>
struct Trait;
struct slice_ref_Trait { struct Trait** data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_ref_Trait slice_ref_Trait__iter(struct slice_ref_Trait self);

#endif
