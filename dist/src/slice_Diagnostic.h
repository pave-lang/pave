#ifndef PAVE_slice_Diagnostic_h
#define PAVE_slice_Diagnostic_h

#include <analyzer/Diagnostic.h>
#include <std/Iter_ref_Diagnostic.h>
struct slice_Diagnostic { struct Diagnostic* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_Diagnostic slice_Diagnostic__iter(struct slice_Diagnostic self);

#endif
