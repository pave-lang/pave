#ifndef PAVE_compiler_FunctionCoroutine_h
#define PAVE_compiler_FunctionCoroutine_h

#include <stdint.h>

#include <std/HashMap_str_ref_Type.h>

#line 6 "src/compiler/FunctionCoroutine.pv"
struct FunctionCoroutine {
    uintptr_t yield_count;
    struct HashMap_str_ref_Type variables;
};

struct ArenaAllocator;

#line 12 "src/compiler/FunctionCoroutine.pv"
struct FunctionCoroutine FunctionCoroutine__new(struct ArenaAllocator* allocator);

#endif
