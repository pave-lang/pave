#ifndef PAVE_std_HashMap_str_Array_SymbolInfo_h
#define PAVE_std_HashMap_str_Array_SymbolInfo_h

#include <stdint.h>
#include <stdbool.h>

#include <std/trait_Allocator.h>
struct HashMapBucket_str_Array_SymbolInfo;

#line 27 "src/std/HashMap.pv"
struct HashMap_str_Array_SymbolInfo {
    struct trait_Allocator allocator;
    struct HashMapBucket_str_Array_SymbolInfo** buckets;
    struct HashMapBucket_str_Array_SymbolInfo* data;
    uintptr_t capacity;
    uintptr_t length;
};

#include <std/trait_Allocator.h>
#include <std/str.h>
#include <std/Array_SymbolInfo.h>
#include <std/HashMapIter_str_Array_SymbolInfo.h>
#include <std/trait_Map_str_Array_SymbolInfo.h>
struct str;
struct Array_SymbolInfo;
struct HashMapBucket_str_Array_SymbolInfo;

#line 36 "src/std/HashMap.pv"
struct HashMap_str_Array_SymbolInfo HashMap_str_Array_SymbolInfo__new(struct trait_Allocator allocator);

#line 40 "src/std/HashMap.pv"
struct HashMap_str_Array_SymbolInfo HashMap_str_Array_SymbolInfo__with_capacity(struct trait_Allocator allocator, uintptr_t capacity);

#line 54 "src/std/HashMap.pv"
void HashMap_str_Array_SymbolInfo__resize(struct HashMap_str_Array_SymbolInfo* self, uintptr_t new_capacity);

#line 61 "src/std/HashMap.pv"
struct Array_SymbolInfo* HashMap_str_Array_SymbolInfo__find(struct HashMap_str_Array_SymbolInfo* self, struct str* key);

#line 78 "src/std/HashMap.pv"
struct Array_SymbolInfo* HashMap_str_Array_SymbolInfo__insert(struct HashMap_str_Array_SymbolInfo* self, struct str key, struct Array_SymbolInfo value);

#line 112 "src/std/HashMap.pv"
bool HashMap_str_Array_SymbolInfo__remove(struct HashMap_str_Array_SymbolInfo* self, struct str* key);

#line 136 "src/std/HashMap.pv"
void HashMap_str_Array_SymbolInfo__release(struct HashMap_str_Array_SymbolInfo* self);

#line 145 "src/std/HashMap.pv"
void HashMap_str_Array_SymbolInfo__fill_buckets(struct HashMap_str_Array_SymbolInfo* self);

#line 166 "src/std/HashMap.pv"
struct HashMap_str_Array_SymbolInfo HashMap_str_Array_SymbolInfo__clone(struct HashMap_str_Array_SymbolInfo* self, struct trait_Allocator allocator);

#line 180 "src/std/HashMap.pv"
struct HashMapIter_str_Array_SymbolInfo HashMap_str_Array_SymbolInfo__iter(struct HashMap_str_Array_SymbolInfo* self);

#line 187 "src/std/HashMap.pv"
void HashMap_str_Array_SymbolInfo__clear(struct HashMap_str_Array_SymbolInfo* self);

#line 196 "src/std/HashMap.pv"
struct HashMapBucket_str_Array_SymbolInfo* HashMap_str_Array_SymbolInfo__Index__index(void* __self);

#line 202 "src/std/HashMap.pv"
struct Array_SymbolInfo* HashMap_str_Array_SymbolInfo__Map_str_Array_SymbolInfo__find(void* __self, struct str* key);

#line 219 "src/std/HashMap.pv"
struct Array_SymbolInfo* HashMap_str_Array_SymbolInfo__Map_str_Array_SymbolInfo__insert(void* __self, struct str key, struct Array_SymbolInfo value);

#line 253 "src/std/HashMap.pv"
bool HashMap_str_Array_SymbolInfo__Map_str_Array_SymbolInfo__remove(void* __self, struct str* key);

extern struct trait_Map_str_Array_SymbolInfoVTable HASH_MAP_STR_ARRAY_SYMBOL_INFO__VTABLE__MAP;

#endif
