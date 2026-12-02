#ifndef PAVE_slice_FunctionTemp_h
#define PAVE_slice_FunctionTemp_h

#include <compiler/FunctionTemp.h>
#include <std/Iter_ref_FunctionTemp.h>
struct slice_FunctionTemp { struct FunctionTemp* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_FunctionTemp slice_FunctionTemp__iter(struct slice_FunctionTemp self);

#endif
