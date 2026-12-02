#ifndef PAVE_slice_PendingInclude_h
#define PAVE_slice_PendingInclude_h

#include <analyzer/PendingInclude.h>
#include <std/Iter_ref_PendingInclude.h>
struct slice_PendingInclude { struct PendingInclude* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_PendingInclude slice_PendingInclude__iter(struct slice_PendingInclude self);

#endif
