#ifndef PAVE_compiler_TypeUsage_Trait_h
#define PAVE_compiler_TypeUsage_Trait_h

#include <stdbool.h>

#include <std/Array_UsageContext.h>
struct ArenaAllocator;
struct Trait;

#line 115 "src/compiler/Usages.pv"
struct TypeUsage_Trait {
    struct ArenaAllocator* allocator;
    struct Trait* type;
    struct Array_UsageContext usage_contexts;
    bool impl_dynamic_usage;
    bool any_usage;
};

struct ArenaAllocator;
struct Trait;
struct GenericMap;
struct UsageContext;

#line 124 "src/compiler/Usages.pv"
struct TypeUsage_Trait TypeUsage_Trait__new(struct ArenaAllocator* allocator, struct Trait* type);

#line 134 "src/compiler/Usages.pv"
struct UsageContext* TypeUsage_Trait__add_usage(struct TypeUsage_Trait* self, struct GenericMap* generic_map);

#endif
