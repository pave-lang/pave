#ifndef PAVE_slice_Position_h
#define PAVE_slice_Position_h

#include <analyzer/Position.h>
#include <std/Iter_ref_Position.h>
struct slice_Position { struct Position* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_Position slice_Position__iter(struct slice_Position self);

#endif
