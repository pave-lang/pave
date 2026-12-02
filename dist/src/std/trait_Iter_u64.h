#ifndef PAVE_std_trait_Iter_u64_h
#define PAVE_std_trait_Iter_u64_h

#include <stdbool.h>
#include <stdint.h>


#line 1 "src/std/Iter.pv"
struct trait_Iter_u64VTable {
    #line 2 "src/std/Iter.pv"
    bool (*fn_next)(void* __self);
    #line 3 "src/std/Iter.pv"
    uint64_t (*fn_value)(void* __self);
};

#line 1 "src/std/Iter.pv"
struct trait_Iter_u64 {
    const struct trait_Iter_u64VTable* vtable;
    void* instance;
};

#endif
