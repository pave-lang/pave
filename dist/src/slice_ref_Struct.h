#ifndef PAVE_slice_ref_Struct_h
#define PAVE_slice_ref_Struct_h

#include <std/Iter_ref_ref_Struct.h>
struct Struct;
struct slice_ref_Struct { struct Struct** data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_ref_Struct slice_ref_Struct__iter(struct slice_ref_Struct self);

#endif
