#ifndef PAVE_std_TypeId_h
#define PAVE_std_TypeId_h

#include <stdint.h>

#line 1 "src/std/TypeId.pv"
typedef uint64_t TypeId;

#include <std/trait_Hash.h>
#include <std/Hash.h>

#line 3 "src/std/TypeId.pv"
Hash TypeId__Hash__hash(void* __self);

extern struct trait_HashVTable TYPE_ID__VTABLE__HASH;

#endif
