#ifndef PAVE_compiler_TypeUsage_TypeImpl_h
#define PAVE_compiler_TypeUsage_TypeImpl_h

#include <stdbool.h>

#include <std/Array_UsageContext.h>
struct ArenaAllocator;
struct TypeImpl;

#line 115 "src/compiler/Usages.pv"
struct TypeUsage_TypeImpl {
    struct ArenaAllocator* allocator;
    struct TypeImpl* type;
    struct Array_UsageContext usage_contexts;
    bool impl_dynamic_usage;
    bool any_usage;
};

struct ArenaAllocator;
struct TypeImpl;
struct GenericMap;
struct UsageContext;

#line 124 "src/compiler/Usages.pv"
struct TypeUsage_TypeImpl TypeUsage_TypeImpl__new(struct ArenaAllocator* allocator, struct TypeImpl* type);

#line 134 "src/compiler/Usages.pv"
struct UsageContext* TypeUsage_TypeImpl__add_usage(struct TypeUsage_TypeImpl* self, struct GenericMap* generic_map);

#endif
