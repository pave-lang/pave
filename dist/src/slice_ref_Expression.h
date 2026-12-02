#ifndef PAVE_slice_ref_Expression_h
#define PAVE_slice_ref_Expression_h

#include <std/Iter_ref_ref_Expression.h>
struct Expression;
struct slice_ref_Expression { struct Expression** data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_ref_Expression slice_ref_Expression__iter(struct slice_ref_Expression self);

#endif
