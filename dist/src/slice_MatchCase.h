#ifndef PAVE_slice_MatchCase_h
#define PAVE_slice_MatchCase_h

#include <analyzer/statement/MatchCase.h>
#include <std/Iter_ref_MatchCase.h>
struct slice_MatchCase { struct MatchCase* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_MatchCase slice_MatchCase__iter(struct slice_MatchCase self);

#endif
