#ifndef PAVE_std_HashMap_str_ref_Namespace_h
#define PAVE_std_HashMap_str_ref_Namespace_h

#include <stdint.h>
#include <stdbool.h>

#include <std/trait_Allocator.h>
struct HashMapBucket_str_ref_Namespace;

#line 27 "src/std/HashMap.pv"
struct HashMap_str_ref_Namespace {
    struct trait_Allocator allocator;
    struct HashMapBucket_str_ref_Namespace** buckets;
    struct HashMapBucket_str_ref_Namespace* data;
    uintptr_t capacity;
    uintptr_t length;
};

#include <std/trait_Allocator.h>
#include <std/str.h>
#include <std/HashMapIter_str_ref_Namespace.h>
#include <std/trait_Map_str_ref_Namespace.h>
struct str;
struct Namespace;
struct HashMapBucket_str_ref_Namespace;

#line 36 "src/std/HashMap.pv"
struct HashMap_str_ref_Namespace HashMap_str_ref_Namespace__new(struct trait_Allocator allocator);

#line 40 "src/std/HashMap.pv"
struct HashMap_str_ref_Namespace HashMap_str_ref_Namespace__with_capacity(struct trait_Allocator allocator, uintptr_t capacity);

#line 54 "src/std/HashMap.pv"
void HashMap_str_ref_Namespace__resize(struct HashMap_str_ref_Namespace* self, uintptr_t new_capacity);

#line 61 "src/std/HashMap.pv"
struct Namespace** HashMap_str_ref_Namespace__find(struct HashMap_str_ref_Namespace* self, struct str* key);

#line 78 "src/std/HashMap.pv"
struct Namespace** HashMap_str_ref_Namespace__insert(struct HashMap_str_ref_Namespace* self, struct str key, struct Namespace* value);

#line 112 "src/std/HashMap.pv"
bool HashMap_str_ref_Namespace__remove(struct HashMap_str_ref_Namespace* self, struct str* key);

#line 136 "src/std/HashMap.pv"
void HashMap_str_ref_Namespace__release(struct HashMap_str_ref_Namespace* self);

#line 145 "src/std/HashMap.pv"
void HashMap_str_ref_Namespace__fill_buckets(struct HashMap_str_ref_Namespace* self);

#line 166 "src/std/HashMap.pv"
struct HashMap_str_ref_Namespace HashMap_str_ref_Namespace__clone(struct HashMap_str_ref_Namespace* self, struct trait_Allocator allocator);

#line 180 "src/std/HashMap.pv"
struct HashMapIter_str_ref_Namespace HashMap_str_ref_Namespace__iter(struct HashMap_str_ref_Namespace* self);

#line 187 "src/std/HashMap.pv"
void HashMap_str_ref_Namespace__clear(struct HashMap_str_ref_Namespace* self);

#line 196 "src/std/HashMap.pv"
struct HashMapBucket_str_ref_Namespace* HashMap_str_ref_Namespace__Index__index(void* __self);

#line 202 "src/std/HashMap.pv"
struct Namespace** HashMap_str_ref_Namespace__Map_str_ref_Namespace__find(void* __self, struct str* key);

#line 219 "src/std/HashMap.pv"
struct Namespace** HashMap_str_ref_Namespace__Map_str_ref_Namespace__insert(void* __self, struct str key, struct Namespace* value);

#line 253 "src/std/HashMap.pv"
bool HashMap_str_ref_Namespace__Map_str_ref_Namespace__remove(void* __self, struct str* key);

extern struct trait_Map_str_ref_NamespaceVTable HASH_MAP_STR_REF_NAMESPACE__VTABLE__MAP;

#endif
