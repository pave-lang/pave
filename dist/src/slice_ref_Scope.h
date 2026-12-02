#ifndef PAVE_slice_ref_Scope_h
#define PAVE_slice_ref_Scope_h

#include <std/Iter_ref_ref_Scope.h>
struct Scope;
struct slice_ref_Scope { struct Scope** data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_ref_Scope slice_ref_Scope__iter(struct slice_ref_Scope self);

#endif
