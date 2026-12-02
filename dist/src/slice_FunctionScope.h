#ifndef PAVE_slice_FunctionScope_h
#define PAVE_slice_FunctionScope_h

#include <compiler/FunctionScope.h>
#include <std/Iter_ref_FunctionScope.h>
struct slice_FunctionScope { struct FunctionScope* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_FunctionScope slice_FunctionScope__iter(struct slice_FunctionScope self);

#endif
