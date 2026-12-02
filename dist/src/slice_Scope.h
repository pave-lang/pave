#ifndef PAVE_slice_Scope_h
#define PAVE_slice_Scope_h

#include <analyzer/Scope.h>
#include <std/Iter_ref_Scope.h>
struct slice_Scope { struct Scope* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_Scope slice_Scope__iter(struct slice_Scope self);

#endif
