#ifndef PAVE_std_HashMap_usize_TypeUsage_Tuple_h
#define PAVE_std_HashMap_usize_TypeUsage_Tuple_h

#include <stdint.h>
#include <stdbool.h>

#include <std/trait_Allocator.h>
struct HashMapBucket_usize_TypeUsage_Tuple;

#line 27 "src/std/HashMap.pv"
struct HashMap_usize_TypeUsage_Tuple {
    struct trait_Allocator allocator;
    struct HashMapBucket_usize_TypeUsage_Tuple** buckets;
    struct HashMapBucket_usize_TypeUsage_Tuple* data;
    uintptr_t capacity;
    uintptr_t length;
};

#include <std/trait_Allocator.h>
#include <compiler/TypeUsage_Tuple.h>
#include <std/HashMapIter_usize_TypeUsage_Tuple.h>
#include <std/trait_Map_usize_TypeUsage_Tuple.h>
struct TypeUsage_Tuple;
struct HashMapBucket_usize_TypeUsage_Tuple;

#line 36 "src/std/HashMap.pv"
struct HashMap_usize_TypeUsage_Tuple HashMap_usize_TypeUsage_Tuple__new(struct trait_Allocator allocator);

#line 40 "src/std/HashMap.pv"
struct HashMap_usize_TypeUsage_Tuple HashMap_usize_TypeUsage_Tuple__with_capacity(struct trait_Allocator allocator, uintptr_t capacity);

#line 54 "src/std/HashMap.pv"
void HashMap_usize_TypeUsage_Tuple__resize(struct HashMap_usize_TypeUsage_Tuple* self, uintptr_t new_capacity);

#line 61 "src/std/HashMap.pv"
struct TypeUsage_Tuple* HashMap_usize_TypeUsage_Tuple__find(struct HashMap_usize_TypeUsage_Tuple* self, uintptr_t* key);

#line 78 "src/std/HashMap.pv"
struct TypeUsage_Tuple* HashMap_usize_TypeUsage_Tuple__insert(struct HashMap_usize_TypeUsage_Tuple* self, uintptr_t key, struct TypeUsage_Tuple value);

#line 112 "src/std/HashMap.pv"
bool HashMap_usize_TypeUsage_Tuple__remove(struct HashMap_usize_TypeUsage_Tuple* self, uintptr_t* key);

#line 136 "src/std/HashMap.pv"
void HashMap_usize_TypeUsage_Tuple__release(struct HashMap_usize_TypeUsage_Tuple* self);

#line 145 "src/std/HashMap.pv"
void HashMap_usize_TypeUsage_Tuple__fill_buckets(struct HashMap_usize_TypeUsage_Tuple* self);

#line 166 "src/std/HashMap.pv"
struct HashMap_usize_TypeUsage_Tuple HashMap_usize_TypeUsage_Tuple__clone(struct HashMap_usize_TypeUsage_Tuple* self, struct trait_Allocator allocator);

#line 180 "src/std/HashMap.pv"
struct HashMapIter_usize_TypeUsage_Tuple HashMap_usize_TypeUsage_Tuple__iter(struct HashMap_usize_TypeUsage_Tuple* self);

#line 187 "src/std/HashMap.pv"
void HashMap_usize_TypeUsage_Tuple__clear(struct HashMap_usize_TypeUsage_Tuple* self);

#line 196 "src/std/HashMap.pv"
struct HashMapBucket_usize_TypeUsage_Tuple* HashMap_usize_TypeUsage_Tuple__Index__index(void* __self);

#line 202 "src/std/HashMap.pv"
struct TypeUsage_Tuple* HashMap_usize_TypeUsage_Tuple__Map_usize_TypeUsage_Tuple__find(void* __self, uintptr_t* key);

#line 219 "src/std/HashMap.pv"
struct TypeUsage_Tuple* HashMap_usize_TypeUsage_Tuple__Map_usize_TypeUsage_Tuple__insert(void* __self, uintptr_t key, struct TypeUsage_Tuple value);

#line 253 "src/std/HashMap.pv"
bool HashMap_usize_TypeUsage_Tuple__Map_usize_TypeUsage_Tuple__remove(void* __self, uintptr_t* key);

extern struct trait_Map_usize_TypeUsage_TupleVTable HASH_MAP_USIZE_TYPE_USAGE_TUPLE__VTABLE__MAP;

#endif
