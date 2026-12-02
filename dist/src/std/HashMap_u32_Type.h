#ifndef PAVE_std_HashMap_u32_Type_h
#define PAVE_std_HashMap_u32_Type_h

#include <stdint.h>
#include <stdbool.h>

#include <std/trait_Allocator.h>
struct HashMapBucket_u32_Type;

#line 27 "src/std/HashMap.pv"
struct HashMap_u32_Type {
    struct trait_Allocator allocator;
    struct HashMapBucket_u32_Type** buckets;
    struct HashMapBucket_u32_Type* data;
    uintptr_t capacity;
    uintptr_t length;
};

#include <std/trait_Allocator.h>
#include <analyzer/types/Type.h>
#include <std/HashMapIter_u32_Type.h>
#include <std/trait_Map_u32_Type.h>
struct Type;
struct HashMapBucket_u32_Type;

#line 36 "src/std/HashMap.pv"
struct HashMap_u32_Type HashMap_u32_Type__new(struct trait_Allocator allocator);

#line 40 "src/std/HashMap.pv"
struct HashMap_u32_Type HashMap_u32_Type__with_capacity(struct trait_Allocator allocator, uintptr_t capacity);

#line 54 "src/std/HashMap.pv"
void HashMap_u32_Type__resize(struct HashMap_u32_Type* self, uintptr_t new_capacity);

#line 61 "src/std/HashMap.pv"
struct Type* HashMap_u32_Type__find(struct HashMap_u32_Type* self, uint32_t* key);

#line 78 "src/std/HashMap.pv"
struct Type* HashMap_u32_Type__insert(struct HashMap_u32_Type* self, uint32_t key, struct Type value);

#line 112 "src/std/HashMap.pv"
bool HashMap_u32_Type__remove(struct HashMap_u32_Type* self, uint32_t* key);

#line 136 "src/std/HashMap.pv"
void HashMap_u32_Type__release(struct HashMap_u32_Type* self);

#line 145 "src/std/HashMap.pv"
void HashMap_u32_Type__fill_buckets(struct HashMap_u32_Type* self);

#line 166 "src/std/HashMap.pv"
struct HashMap_u32_Type HashMap_u32_Type__clone(struct HashMap_u32_Type* self, struct trait_Allocator allocator);

#line 180 "src/std/HashMap.pv"
struct HashMapIter_u32_Type HashMap_u32_Type__iter(struct HashMap_u32_Type* self);

#line 187 "src/std/HashMap.pv"
void HashMap_u32_Type__clear(struct HashMap_u32_Type* self);

#line 196 "src/std/HashMap.pv"
struct HashMapBucket_u32_Type* HashMap_u32_Type__Index__index(void* __self);

#line 202 "src/std/HashMap.pv"
struct Type* HashMap_u32_Type__Map_u32_Type__find(void* __self, uint32_t* key);

#line 219 "src/std/HashMap.pv"
struct Type* HashMap_u32_Type__Map_u32_Type__insert(void* __self, uint32_t key, struct Type value);

#line 253 "src/std/HashMap.pv"
bool HashMap_u32_Type__Map_u32_Type__remove(void* __self, uint32_t* key);

extern struct trait_Map_u32_TypeVTable HASH_MAP_U32_TYPE__VTABLE__MAP;

#endif
