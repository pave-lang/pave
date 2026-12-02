#ifndef PAVE_std_Iter_ref_PendingInclude_h
#define PAVE_std_Iter_ref_PendingInclude_h

#include <stdint.h>
#include <stdbool.h>

struct PendingInclude;

#line 4 "src/std/Array.pv"
struct Iter_ref_PendingInclude {
    intptr_t step;
    struct PendingInclude* iter;
    struct PendingInclude* start;
    struct PendingInclude* end;
};

#include <std/IterEnumerate_ref_PendingInclude.h>
struct PendingInclude;

#line 12 "src/std/Array.pv"
struct Iter_ref_PendingInclude Iter_ref_PendingInclude__new(struct PendingInclude* start, struct PendingInclude* end);

#line 21 "src/std/Array.pv"
struct Iter_ref_PendingInclude Iter_ref_PendingInclude__reverse(struct Iter_ref_PendingInclude self);

#line 33 "src/std/Array.pv"
struct Iter_ref_PendingInclude Iter_ref_PendingInclude__skip(struct Iter_ref_PendingInclude self, intptr_t steps);

#line 38 "src/std/Array.pv"
bool Iter_ref_PendingInclude__next(struct Iter_ref_PendingInclude* self);

#line 43 "src/std/Array.pv"
struct PendingInclude* Iter_ref_PendingInclude__value(struct Iter_ref_PendingInclude* self);

#line 47 "src/std/Array.pv"
struct IterEnumerate_ref_PendingInclude Iter_ref_PendingInclude__enumerate(struct Iter_ref_PendingInclude self);

#endif
