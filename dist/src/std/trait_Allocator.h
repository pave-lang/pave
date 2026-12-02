#ifndef PAVE_std_trait_Allocator_h
#define PAVE_std_trait_Allocator_h

#include <stdint.h>
#include <stdbool.h>


#line 1 "src/std/Allocator.pv"
struct trait_AllocatorVTable {
    #line 2 "src/std/Allocator.pv"
    void* (*fn_alloc)(void* __self, uintptr_t size);
    #line 3 "src/std/Allocator.pv"
    void* (*fn_realloc)(void* __self, void* ptr, uintptr_t new_size);
    #line 4 "src/std/Allocator.pv"
    bool (*fn_free)(void* __self, void* ptr);
};

#line 1 "src/std/Allocator.pv"
struct trait_Allocator {
    const struct trait_AllocatorVTable* vtable;
    void* instance;
};

#endif
