#ifndef PAVE_std_HashMap_str_Array_SignatureInfo_h
#define PAVE_std_HashMap_str_Array_SignatureInfo_h

#include <stdint.h>
#include <stdbool.h>

#include <std/trait_Allocator.h>
struct HashMapBucket_str_Array_SignatureInfo;

#line 27 "src/std/HashMap.pv"
struct HashMap_str_Array_SignatureInfo {
    struct trait_Allocator allocator;
    struct HashMapBucket_str_Array_SignatureInfo** buckets;
    struct HashMapBucket_str_Array_SignatureInfo* data;
    uintptr_t capacity;
    uintptr_t length;
};

#include <std/trait_Allocator.h>
#include <std/str.h>
#include <std/Array_SignatureInfo.h>
#include <std/HashMapIter_str_Array_SignatureInfo.h>
#include <std/trait_Map_str_Array_SignatureInfo.h>
struct str;
struct Array_SignatureInfo;
struct HashMapBucket_str_Array_SignatureInfo;

#line 36 "src/std/HashMap.pv"
struct HashMap_str_Array_SignatureInfo HashMap_str_Array_SignatureInfo__new(struct trait_Allocator allocator);

#line 40 "src/std/HashMap.pv"
struct HashMap_str_Array_SignatureInfo HashMap_str_Array_SignatureInfo__with_capacity(struct trait_Allocator allocator, uintptr_t capacity);

#line 54 "src/std/HashMap.pv"
void HashMap_str_Array_SignatureInfo__resize(struct HashMap_str_Array_SignatureInfo* self, uintptr_t new_capacity);

#line 61 "src/std/HashMap.pv"
struct Array_SignatureInfo* HashMap_str_Array_SignatureInfo__find(struct HashMap_str_Array_SignatureInfo* self, struct str* key);

#line 78 "src/std/HashMap.pv"
struct Array_SignatureInfo* HashMap_str_Array_SignatureInfo__insert(struct HashMap_str_Array_SignatureInfo* self, struct str key, struct Array_SignatureInfo value);

#line 112 "src/std/HashMap.pv"
bool HashMap_str_Array_SignatureInfo__remove(struct HashMap_str_Array_SignatureInfo* self, struct str* key);

#line 136 "src/std/HashMap.pv"
void HashMap_str_Array_SignatureInfo__release(struct HashMap_str_Array_SignatureInfo* self);

#line 145 "src/std/HashMap.pv"
void HashMap_str_Array_SignatureInfo__fill_buckets(struct HashMap_str_Array_SignatureInfo* self);

#line 166 "src/std/HashMap.pv"
struct HashMap_str_Array_SignatureInfo HashMap_str_Array_SignatureInfo__clone(struct HashMap_str_Array_SignatureInfo* self, struct trait_Allocator allocator);

#line 180 "src/std/HashMap.pv"
struct HashMapIter_str_Array_SignatureInfo HashMap_str_Array_SignatureInfo__iter(struct HashMap_str_Array_SignatureInfo* self);

#line 187 "src/std/HashMap.pv"
void HashMap_str_Array_SignatureInfo__clear(struct HashMap_str_Array_SignatureInfo* self);

#line 196 "src/std/HashMap.pv"
struct HashMapBucket_str_Array_SignatureInfo* HashMap_str_Array_SignatureInfo__Index__index(void* __self);

#line 202 "src/std/HashMap.pv"
struct Array_SignatureInfo* HashMap_str_Array_SignatureInfo__Map_str_Array_SignatureInfo__find(void* __self, struct str* key);

#line 219 "src/std/HashMap.pv"
struct Array_SignatureInfo* HashMap_str_Array_SignatureInfo__Map_str_Array_SignatureInfo__insert(void* __self, struct str key, struct Array_SignatureInfo value);

#line 253 "src/std/HashMap.pv"
bool HashMap_str_Array_SignatureInfo__Map_str_Array_SignatureInfo__remove(void* __self, struct str* key);

extern struct trait_Map_str_Array_SignatureInfoVTable HASH_MAP_STR_ARRAY_SIGNATURE_INFO__VTABLE__MAP;

#endif
