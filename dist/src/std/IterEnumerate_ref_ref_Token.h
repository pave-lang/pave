#ifndef PAVE_std_IterEnumerate_ref_ref_Token_h
#define PAVE_std_IterEnumerate_ref_ref_Token_h

#include <stdint.h>
#include <stdbool.h>

#include <std/Iter_ref_ref_Token.h>

#line 52 "src/std/Array.pv"
struct IterEnumerate_ref_ref_Token {
    uintptr_t index;
    struct Iter_ref_ref_Token iter;
};

#include <tuple_usize_ref_ref_Token.h>

#line 58 "src/std/Array.pv"
bool IterEnumerate_ref_ref_Token__next(struct IterEnumerate_ref_ref_Token* self);

#line 64 "src/std/Array.pv"
struct tuple_usize_ref_ref_Token IterEnumerate_ref_ref_Token__value(struct IterEnumerate_ref_ref_Token* self);

#endif
