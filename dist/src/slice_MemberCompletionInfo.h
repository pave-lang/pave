#ifndef PAVE_slice_MemberCompletionInfo_h
#define PAVE_slice_MemberCompletionInfo_h

#include <analyzer/MemberCompletionInfo.h>
#include <std/Iter_ref_MemberCompletionInfo.h>
struct slice_MemberCompletionInfo { struct MemberCompletionInfo* data; uintptr_t length; };

#line 2 "src/std/Slice.pv"
struct Iter_ref_MemberCompletionInfo slice_MemberCompletionInfo__iter(struct slice_MemberCompletionInfo self);

#endif
