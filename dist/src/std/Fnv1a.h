#ifndef PAVE_std_Fnv1a_h
#define PAVE_std_Fnv1a_h

#include <stdint.h>

#line 3 "src/std/Hash.pv"
struct Fnv1a;

#include <std/Hash.h>

#line 5 "src/std/Hash.pv"
Hash Fnv1a__hash(void const* value, uintptr_t size);

#line 23 "src/std/Hash.pv"
Hash Fnv1a__continue_with(Hash hash, void const* value, uintptr_t size);

#endif
