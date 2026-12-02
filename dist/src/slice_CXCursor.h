#ifndef PAVE_slice_CXCursor_h
#define PAVE_slice_CXCursor_h

#include <clang-c/Index.h>
#include <std/Iter_ref_CXCursor.h>
struct slice_CXCursor { CXCursor* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_CXCursor slice_CXCursor__iter(struct slice_CXCursor self);

#endif
