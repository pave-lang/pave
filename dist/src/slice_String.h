#ifndef PAVE_slice_String_h
#define PAVE_slice_String_h

#include <std/String.h>
#include <std/Iter_ref_String.h>
struct slice_String { struct String* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_String slice_String__iter(struct slice_String self);

#endif
