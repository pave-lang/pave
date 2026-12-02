#ifndef PAVE_std_HashMap_str_bool_h
#define PAVE_std_HashMap_str_bool_h

#include <stdint.h>
#include <stdbool.h>

#include <std/trait_Allocator.h>
struct HashMapBucket_str_bool;

#line 27 "src/std/HashMap.pv"
struct HashMap_str_bool {
    struct trait_Allocator allocator;
    struct HashMapBucket_str_bool** buckets;
    struct HashMapBucket_str_bool* data;
    uintptr_t capacity;
    uintptr_t length;
};

#include <std/trait_Allocator.h>
#include <std/str.h>
#include <std/HashMapIter_str_bool.h>
#include <std/trait_Map_str_bool.h>
struct str;
struct HashMapBucket_str_bool;

#line 36 "src/std/HashMap.pv"
struct HashMap_str_bool HashMap_str_bool__new(struct trait_Allocator allocator);

#line 40 "src/std/HashMap.pv"
struct HashMap_str_bool HashMap_str_bool__with_capacity(struct trait_Allocator allocator, uintptr_t capacity);

#line 54 "src/std/HashMap.pv"
void HashMap_str_bool__resize(struct HashMap_str_bool* self, uintptr_t new_capacity);

#line 61 "src/std/HashMap.pv"
bool* HashMap_str_bool__find(struct HashMap_str_bool* self, struct str* key);

#line 78 "src/std/HashMap.pv"
bool* HashMap_str_bool__insert(struct HashMap_str_bool* self, struct str key, bool value);

#line 112 "src/std/HashMap.pv"
bool HashMap_str_bool__remove(struct HashMap_str_bool* self, struct str* key);

#line 136 "src/std/HashMap.pv"
void HashMap_str_bool__release(struct HashMap_str_bool* self);

#line 145 "src/std/HashMap.pv"
void HashMap_str_bool__fill_buckets(struct HashMap_str_bool* self);

#line 166 "src/std/HashMap.pv"
struct HashMap_str_bool HashMap_str_bool__clone(struct HashMap_str_bool* self, struct trait_Allocator allocator);

#line 180 "src/std/HashMap.pv"
struct HashMapIter_str_bool HashMap_str_bool__iter(struct HashMap_str_bool* self);

#line 187 "src/std/HashMap.pv"
void HashMap_str_bool__clear(struct HashMap_str_bool* self);

#line 196 "src/std/HashMap.pv"
struct HashMapBucket_str_bool* HashMap_str_bool__Index__index(void* __self);

#line 202 "src/std/HashMap.pv"
bool* HashMap_str_bool__Map_str_bool__find(void* __self, struct str* key);

#line 219 "src/std/HashMap.pv"
bool* HashMap_str_bool__Map_str_bool__insert(void* __self, struct str key, bool value);

#line 253 "src/std/HashMap.pv"
bool HashMap_str_bool__Map_str_bool__remove(void* __self, struct str* key);

extern struct trait_Map_str_boolVTable HASH_MAP_STR_BOOL__VTABLE__MAP;

#endif
