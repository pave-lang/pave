#ifndef PAVE_analyzer_Scope_h
#define PAVE_analyzer_Scope_h

#include <std/HashMap_str_Type.h>
#include <std/HashMap_str_ref_Token.h>
struct Block;

#line 4 "src/analyzer/Scope.pv"
struct Scope {
    struct HashMap_str_Type values;
    struct HashMap_str_Type narrow_originals;
    struct HashMap_str_ref_Token definition_tokens;
    struct Block* block;
};

struct ArenaAllocator;
struct Block;

#line 12 "src/analyzer/Scope.pv"
struct Scope Scope__new(struct ArenaAllocator* allocator, struct Block* block);

#endif
