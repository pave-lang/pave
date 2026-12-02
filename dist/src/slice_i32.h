#ifndef PAVE_slice_i32_h
#define PAVE_slice_i32_h

#include <stdint.h>

#include <std/Iter_ref_i32.h>
struct slice_i32 { int32_t* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_i32 slice_i32__iter(struct slice_i32 self);

#endif
