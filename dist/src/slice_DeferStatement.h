#ifndef PAVE_slice_DeferStatement_h
#define PAVE_slice_DeferStatement_h

#include <analyzer/statement/DeferStatement.h>
#include <std/Iter_ref_DeferStatement.h>
struct slice_DeferStatement { struct DeferStatement* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_DeferStatement slice_DeferStatement__iter(struct slice_DeferStatement self);

#endif
