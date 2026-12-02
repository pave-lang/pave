#ifndef PAVE_slice_UsageContext_h
#define PAVE_slice_UsageContext_h

#include <compiler/UsageContext.h>
#include <std/Iter_ref_UsageContext.h>
struct slice_UsageContext { struct UsageContext* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_UsageContext slice_UsageContext__iter(struct slice_UsageContext self);

#endif
