#ifndef PAVE_slice_InvokeArgument_h
#define PAVE_slice_InvokeArgument_h

#include <analyzer/expression/InvokeArgument.h>
#include <std/Iter_ref_InvokeArgument.h>
struct slice_InvokeArgument { struct InvokeArgument* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_InvokeArgument slice_InvokeArgument__iter(struct slice_InvokeArgument self);

#endif
