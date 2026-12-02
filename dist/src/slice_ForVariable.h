#ifndef PAVE_slice_ForVariable_h
#define PAVE_slice_ForVariable_h

#include <analyzer/statement/ForVariable.h>
#include <std/Iter_ref_ForVariable.h>
struct slice_ForVariable { struct ForVariable* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_ForVariable slice_ForVariable__iter(struct slice_ForVariable self);

#endif
