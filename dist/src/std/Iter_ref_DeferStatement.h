#ifndef PAVE_std_Iter_ref_DeferStatement_h
#define PAVE_std_Iter_ref_DeferStatement_h

#include <stdint.h>
#include <stdbool.h>

struct DeferStatement;

#line 4 "src/std/Array.pv"
struct Iter_ref_DeferStatement {
    intptr_t step;
    struct DeferStatement* iter;
    struct DeferStatement* start;
    struct DeferStatement* end;
};

#include <std/IterEnumerate_ref_DeferStatement.h>
struct DeferStatement;

#line 12 "src/std/Array.pv"
struct Iter_ref_DeferStatement Iter_ref_DeferStatement__new(struct DeferStatement* start, struct DeferStatement* end);

#line 21 "src/std/Array.pv"
struct Iter_ref_DeferStatement Iter_ref_DeferStatement__reverse(struct Iter_ref_DeferStatement self);

#line 33 "src/std/Array.pv"
struct Iter_ref_DeferStatement Iter_ref_DeferStatement__skip(struct Iter_ref_DeferStatement self, intptr_t steps);

#line 38 "src/std/Array.pv"
bool Iter_ref_DeferStatement__next(struct Iter_ref_DeferStatement* self);

#line 43 "src/std/Array.pv"
struct DeferStatement* Iter_ref_DeferStatement__value(struct Iter_ref_DeferStatement* self);

#line 47 "src/std/Array.pv"
struct IterEnumerate_ref_DeferStatement Iter_ref_DeferStatement__enumerate(struct Iter_ref_DeferStatement self);

#endif
