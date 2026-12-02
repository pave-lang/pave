#ifndef PAVE_std_HashMap_str_Function_h
#define PAVE_std_HashMap_str_Function_h

#include <stdint.h>
#include <stdbool.h>

#include <std/trait_Allocator.h>
struct HashMapBucket_str_Function;

#line 27 "src/std/HashMap.pv"
struct HashMap_str_Function {
    struct trait_Allocator allocator;
    struct HashMapBucket_str_Function** buckets;
    struct HashMapBucket_str_Function* data;
    uintptr_t capacity;
    uintptr_t length;
};

#include <std/trait_Allocator.h>
#include <std/str.h>
#include <analyzer/types/Function.h>
#include <std/HashMapIter_str_Function.h>
#include <std/trait_Map_str_Function.h>
struct str;
struct Function;
struct HashMapBucket_str_Function;

#line 36 "src/std/HashMap.pv"
struct HashMap_str_Function HashMap_str_Function__new(struct trait_Allocator allocator);

#line 40 "src/std/HashMap.pv"
struct HashMap_str_Function HashMap_str_Function__with_capacity(struct trait_Allocator allocator, uintptr_t capacity);

#line 54 "src/std/HashMap.pv"
void HashMap_str_Function__resize(struct HashMap_str_Function* self, uintptr_t new_capacity);

#line 61 "src/std/HashMap.pv"
struct Function* HashMap_str_Function__find(struct HashMap_str_Function* self, struct str* key);

#line 78 "src/std/HashMap.pv"
struct Function* HashMap_str_Function__insert(struct HashMap_str_Function* self, struct str key, struct Function value);

#line 112 "src/std/HashMap.pv"
bool HashMap_str_Function__remove(struct HashMap_str_Function* self, struct str* key);

#line 136 "src/std/HashMap.pv"
void HashMap_str_Function__release(struct HashMap_str_Function* self);

#line 145 "src/std/HashMap.pv"
void HashMap_str_Function__fill_buckets(struct HashMap_str_Function* self);

#line 166 "src/std/HashMap.pv"
struct HashMap_str_Function HashMap_str_Function__clone(struct HashMap_str_Function* self, struct trait_Allocator allocator);

#line 180 "src/std/HashMap.pv"
struct HashMapIter_str_Function HashMap_str_Function__iter(struct HashMap_str_Function* self);

#line 187 "src/std/HashMap.pv"
void HashMap_str_Function__clear(struct HashMap_str_Function* self);

#line 196 "src/std/HashMap.pv"
struct HashMapBucket_str_Function* HashMap_str_Function__Index__index(void* __self);

#line 202 "src/std/HashMap.pv"
struct Function* HashMap_str_Function__Map_str_Function__find(void* __self, struct str* key);

#line 219 "src/std/HashMap.pv"
struct Function* HashMap_str_Function__Map_str_Function__insert(void* __self, struct str key, struct Function value);

#line 253 "src/std/HashMap.pv"
bool HashMap_str_Function__Map_str_Function__remove(void* __self, struct str* key);

extern struct trait_Map_str_FunctionVTable HASH_MAP_STR_FUNCTION__VTABLE__MAP;

#endif
