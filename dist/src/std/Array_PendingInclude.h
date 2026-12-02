#ifndef PAVE_std_Array_PendingInclude_h
#define PAVE_std_Array_PendingInclude_h

#include <stdint.h>
#include <stdbool.h>

#include <std/trait_Allocator.h>
struct PendingInclude;

#line 69 "src/std/Array.pv"
struct Array_PendingInclude {
    struct trait_Allocator allocator;
    struct PendingInclude* data;
    uintptr_t length;
    uintptr_t capacity;
};

#include <std/trait_Allocator.h>
#include <analyzer/PendingInclude.h>
#include <std/Iter_ref_PendingInclude.h>
#include <slice_PendingInclude.h>
struct PendingInclude;

#line 77 "src/std/Array.pv"
struct Array_PendingInclude Array_PendingInclude__new(struct trait_Allocator allocator);

#line 81 "src/std/Array.pv"
struct Array_PendingInclude Array_PendingInclude__new_with_length(struct trait_Allocator allocator, uintptr_t length);

#line 88 "src/std/Array.pv"
struct Array_PendingInclude Array_PendingInclude__new_with_capacity(struct trait_Allocator allocator, uintptr_t length);

#line 94 "src/std/Array.pv"
void Array_PendingInclude__reserve(struct Array_PendingInclude* self, uintptr_t capacity);

#line 103 "src/std/Array.pv"
struct PendingInclude* Array_PendingInclude__get(struct Array_PendingInclude* self, uintptr_t index);

#line 108 "src/std/Array.pv"
uintptr_t Array_PendingInclude__append(struct Array_PendingInclude* self, struct PendingInclude value);

#line 125 "src/std/Array.pv"
uintptr_t Array_PendingInclude__prepend(struct Array_PendingInclude* self, struct PendingInclude value);

#line 143 "src/std/Array.pv"
bool Array_PendingInclude__remove_back(struct Array_PendingInclude* self);

#line 154 "src/std/Array.pv"
struct PendingInclude* Array_PendingInclude__back(struct Array_PendingInclude* self);

#line 160 "src/std/Array.pv"
void Array_PendingInclude__clear(struct Array_PendingInclude* self);

#line 165 "src/std/Array.pv"
void Array_PendingInclude__release(struct Array_PendingInclude* self);

#line 172 "src/std/Array.pv"
struct Array_PendingInclude Array_PendingInclude__clone(struct Array_PendingInclude* self, struct trait_Allocator allocator);

#line 184 "src/std/Array.pv"
struct Iter_ref_PendingInclude Array_PendingInclude__iter(struct Array_PendingInclude* self);

#line 188 "src/std/Array.pv"
struct slice_PendingInclude Array_PendingInclude__as_slice(struct Array_PendingInclude* self);

#line 195 "src/std/Array.pv"
struct PendingInclude* Array_PendingInclude__Index__index(void* __self);


#endif
