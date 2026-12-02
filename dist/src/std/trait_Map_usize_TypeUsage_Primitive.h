#ifndef PAVE_std_trait_Map_usize_TypeUsage_Primitive_h
#define PAVE_std_trait_Map_usize_TypeUsage_Primitive_h

#include <stdint.h>
#include <stdbool.h>

#include <compiler/TypeUsage_Primitive.h>
struct TypeUsage_Primitive;

#line 1 "src/std/Map.pv"
struct trait_Map_usize_TypeUsage_PrimitiveVTable {
    #line 2 "src/std/Map.pv"
    struct TypeUsage_Primitive* (*fn_find)(void* __self, uintptr_t* key);
    #line 3 "src/std/Map.pv"
    struct TypeUsage_Primitive* (*fn_insert)(void* __self, uintptr_t key, struct TypeUsage_Primitive value);
    #line 4 "src/std/Map.pv"
    bool (*fn_remove)(void* __self, uintptr_t* key);
};

#line 1 "src/std/Map.pv"
struct trait_Map_usize_TypeUsage_Primitive {
    const struct trait_Map_usize_TypeUsage_PrimitiveVTable* vtable;
    void* instance;
};

#endif
