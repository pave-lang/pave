#ifndef PAVE_std_HashMap_str_ref_Module_h
#define PAVE_std_HashMap_str_ref_Module_h

#include <stdint.h>
#include <stdbool.h>

#include <std/trait_Allocator.h>
struct HashMapBucket_str_ref_Module;

#line 27 "src/std/HashMap.pv"
struct HashMap_str_ref_Module {
    struct trait_Allocator allocator;
    struct HashMapBucket_str_ref_Module** buckets;
    struct HashMapBucket_str_ref_Module* data;
    uintptr_t capacity;
    uintptr_t length;
};

#include <std/trait_Allocator.h>
#include <std/str.h>
#include <std/HashMapIter_str_ref_Module.h>
#include <std/trait_Map_str_ref_Module.h>
struct str;
struct Module;
struct HashMapBucket_str_ref_Module;

#line 36 "src/std/HashMap.pv"
struct HashMap_str_ref_Module HashMap_str_ref_Module__new(struct trait_Allocator allocator);

#line 40 "src/std/HashMap.pv"
struct HashMap_str_ref_Module HashMap_str_ref_Module__with_capacity(struct trait_Allocator allocator, uintptr_t capacity);

#line 54 "src/std/HashMap.pv"
void HashMap_str_ref_Module__resize(struct HashMap_str_ref_Module* self, uintptr_t new_capacity);

#line 61 "src/std/HashMap.pv"
struct Module** HashMap_str_ref_Module__find(struct HashMap_str_ref_Module* self, struct str* key);

#line 78 "src/std/HashMap.pv"
struct Module** HashMap_str_ref_Module__insert(struct HashMap_str_ref_Module* self, struct str key, struct Module* value);

#line 112 "src/std/HashMap.pv"
bool HashMap_str_ref_Module__remove(struct HashMap_str_ref_Module* self, struct str* key);

#line 136 "src/std/HashMap.pv"
void HashMap_str_ref_Module__release(struct HashMap_str_ref_Module* self);

#line 145 "src/std/HashMap.pv"
void HashMap_str_ref_Module__fill_buckets(struct HashMap_str_ref_Module* self);

#line 166 "src/std/HashMap.pv"
struct HashMap_str_ref_Module HashMap_str_ref_Module__clone(struct HashMap_str_ref_Module* self, struct trait_Allocator allocator);

#line 180 "src/std/HashMap.pv"
struct HashMapIter_str_ref_Module HashMap_str_ref_Module__iter(struct HashMap_str_ref_Module* self);

#line 187 "src/std/HashMap.pv"
void HashMap_str_ref_Module__clear(struct HashMap_str_ref_Module* self);

#line 196 "src/std/HashMap.pv"
struct HashMapBucket_str_ref_Module* HashMap_str_ref_Module__Index__index(void* __self);

#line 202 "src/std/HashMap.pv"
struct Module** HashMap_str_ref_Module__Map_str_ref_Module__find(void* __self, struct str* key);

#line 219 "src/std/HashMap.pv"
struct Module** HashMap_str_ref_Module__Map_str_ref_Module__insert(void* __self, struct str key, struct Module* value);

#line 253 "src/std/HashMap.pv"
bool HashMap_str_ref_Module__Map_str_ref_Module__remove(void* __self, struct str* key);

extern struct trait_Map_str_ref_ModuleVTable HASH_MAP_STR_REF_MODULE__VTABLE__MAP;

#endif
