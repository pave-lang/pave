#ifndef PAVE_analyzer_types_TypeImpl_h
#define PAVE_analyzer_types_TypeImpl_h

#include <stdint.h>

#include <analyzer/types/Type.h>
struct Impl;

#line 4 "src/analyzer/types/TypeImpl.pv"
struct TypeImpl {
    struct Type type;
    struct Impl* impl_info;
    uintptr_t impl_index;
};

#include <analyzer/types/Type.h>
struct ArenaAllocator;
struct Impl;

#line 11 "src/analyzer/types/TypeImpl.pv"
struct TypeImpl TypeImpl__new(struct ArenaAllocator* allocator, struct Type type, struct Impl* impl_info, uintptr_t impl_index);

#endif
