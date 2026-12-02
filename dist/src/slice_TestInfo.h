#ifndef PAVE_slice_TestInfo_h
#define PAVE_slice_TestInfo_h

#include <analyzer/TestInfo.h>
#include <std/Iter_ref_TestInfo.h>
struct slice_TestInfo { struct TestInfo* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_TestInfo slice_TestInfo__iter(struct slice_TestInfo self);

#endif
