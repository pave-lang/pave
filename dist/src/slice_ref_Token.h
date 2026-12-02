#ifndef PAVE_slice_ref_Token_h
#define PAVE_slice_ref_Token_h

#include <std/Iter_ref_ref_Token.h>
struct Token;
struct slice_ref_Token { struct Token** data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_ref_Token slice_ref_Token__iter(struct slice_ref_Token self);

#endif
