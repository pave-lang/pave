#include <stdlib.h>

#include <compiler/PaveGenericSizes.h>

#include <compiler/PaveGenericSizes.h>

#line 33 "src/compiler/GenericTest.pv"
int32_t PaveGenericSizes__PaveGenericNamed__start(void* __self) {
    struct PaveGenericSizes* self = __self; (void)self;
    #line 33 "src/compiler/GenericTest.pv"
    return self->base;
}

struct trait_PaveGenericNamedVTable PAVE_GENERIC_SIZES__VTABLE__PAVE_GENERIC_NAMED = { .fn_start = &PaveGenericSizes__PaveGenericNamed__start };
