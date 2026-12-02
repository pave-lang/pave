#include <slice_PendingInclude.h>

#include <slice_PendingInclude.h>

#line 2 "src/std/Slice.pv"
struct Iter_ref_PendingInclude slice_PendingInclude__iter(struct slice_PendingInclude self) {
    #line 3 "src/std/Slice.pv"
    return Iter_ref_PendingInclude__new(self.data, self.data + self.length);
}
