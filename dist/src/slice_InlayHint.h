#ifndef PAVE_slice_InlayHint_h
#define PAVE_slice_InlayHint_h

#include <analyzer/InlayHint.h>
#include <std/Iter_ref_InlayHint.h>
struct slice_InlayHint { struct InlayHint* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_InlayHint slice_InlayHint__iter(struct slice_InlayHint self);

#endif
