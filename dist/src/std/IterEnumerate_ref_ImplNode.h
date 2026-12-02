#ifndef PAVE_std_IterEnumerate_ref_ImplNode_h
#define PAVE_std_IterEnumerate_ref_ImplNode_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_ImplNode.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_ImplNode {
    uintptr_t index;
    struct Iter_ref_ImplNode iter;
};

#include <tuple_usize_ref_ImplNode.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_ImplNode__next(struct IterEnumerate_ref_ImplNode* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_ImplNode IterEnumerate_ref_ImplNode__value(struct IterEnumerate_ref_ImplNode* self);

#endif
