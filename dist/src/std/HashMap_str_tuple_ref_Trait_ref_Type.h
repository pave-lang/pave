#ifndef PAVE_std_HashMap_str_tuple_ref_Trait_ref_Type_h
#define PAVE_std_HashMap_str_tuple_ref_Trait_ref_Type_h

#include <stdint.h>
#include <stdbool.h>

#include <std/trait_Allocator.h>
struct HashMapBucket_str_tuple_ref_Trait_ref_Type;

#line 27 "src/std/HashMap.pv"
struct HashMap_str_tuple_ref_Trait_ref_Type {
    struct trait_Allocator allocator;
    struct HashMapBucket_str_tuple_ref_Trait_ref_Type** buckets;
    struct HashMapBucket_str_tuple_ref_Trait_ref_Type* data;
    uintptr_t capacity;
    uintptr_t length;
};

#include <std/trait_Allocator.h>
#include <std/str.h>
#include <tuple_ref_Trait_ref_Type.h>
#include <std/HashMapIter_str_tuple_ref_Trait_ref_Type.h>
#include <std/trait_Map_str_tuple_ref_Trait_ref_Type.h>
struct str;
struct HashMapBucket_str_tuple_ref_Trait_ref_Type;

#line 36 "src/std/HashMap.pv"
struct HashMap_str_tuple_ref_Trait_ref_Type HashMap_str_tuple_ref_Trait_ref_Type__new(struct trait_Allocator allocator);

#line 40 "src/std/HashMap.pv"
struct HashMap_str_tuple_ref_Trait_ref_Type HashMap_str_tuple_ref_Trait_ref_Type__with_capacity(struct trait_Allocator allocator, uintptr_t capacity);

#line 54 "src/std/HashMap.pv"
void HashMap_str_tuple_ref_Trait_ref_Type__resize(struct HashMap_str_tuple_ref_Trait_ref_Type* self, uintptr_t new_capacity);

#line 61 "src/std/HashMap.pv"
struct tuple_ref_Trait_ref_Type* HashMap_str_tuple_ref_Trait_ref_Type__find(struct HashMap_str_tuple_ref_Trait_ref_Type* self, struct str* key);

#line 78 "src/std/HashMap.pv"
struct tuple_ref_Trait_ref_Type* HashMap_str_tuple_ref_Trait_ref_Type__insert(struct HashMap_str_tuple_ref_Trait_ref_Type* self, struct str key, struct tuple_ref_Trait_ref_Type value);

#line 112 "src/std/HashMap.pv"
bool HashMap_str_tuple_ref_Trait_ref_Type__remove(struct HashMap_str_tuple_ref_Trait_ref_Type* self, struct str* key);

#line 136 "src/std/HashMap.pv"
void HashMap_str_tuple_ref_Trait_ref_Type__release(struct HashMap_str_tuple_ref_Trait_ref_Type* self);

#line 145 "src/std/HashMap.pv"
void HashMap_str_tuple_ref_Trait_ref_Type__fill_buckets(struct HashMap_str_tuple_ref_Trait_ref_Type* self);

#line 166 "src/std/HashMap.pv"
struct HashMap_str_tuple_ref_Trait_ref_Type HashMap_str_tuple_ref_Trait_ref_Type__clone(struct HashMap_str_tuple_ref_Trait_ref_Type* self, struct trait_Allocator allocator);

#line 180 "src/std/HashMap.pv"
struct HashMapIter_str_tuple_ref_Trait_ref_Type HashMap_str_tuple_ref_Trait_ref_Type__iter(struct HashMap_str_tuple_ref_Trait_ref_Type* self);

#line 187 "src/std/HashMap.pv"
void HashMap_str_tuple_ref_Trait_ref_Type__clear(struct HashMap_str_tuple_ref_Trait_ref_Type* self);

#line 196 "src/std/HashMap.pv"
struct HashMapBucket_str_tuple_ref_Trait_ref_Type* HashMap_str_tuple_ref_Trait_ref_Type__Index__index(void* __self);

#line 202 "src/std/HashMap.pv"
struct tuple_ref_Trait_ref_Type* HashMap_str_tuple_ref_Trait_ref_Type__Map_str_tuple_ref_Trait_ref_Type__find(void* __self, struct str* key);

#line 219 "src/std/HashMap.pv"
struct tuple_ref_Trait_ref_Type* HashMap_str_tuple_ref_Trait_ref_Type__Map_str_tuple_ref_Trait_ref_Type__insert(void* __self, struct str key, struct tuple_ref_Trait_ref_Type value);

#line 253 "src/std/HashMap.pv"
bool HashMap_str_tuple_ref_Trait_ref_Type__Map_str_tuple_ref_Trait_ref_Type__remove(void* __self, struct str* key);

extern struct trait_Map_str_tuple_ref_Trait_ref_TypeVTable HASH_MAP_STR_TUPLE_REF_TRAIT_REF_TYPE__VTABLE__MAP;

#endif
