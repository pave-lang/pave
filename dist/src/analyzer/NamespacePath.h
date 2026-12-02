#ifndef PAVE_analyzer_NamespacePath_h
#define PAVE_analyzer_NamespacePath_h

#include <stdbool.h>

#include <std/Array_ref_Token.h>

#line 3 "src/analyzer/NamespacePath.pv"
struct NamespacePath {
    bool root;
    struct Array_ref_Token parts;
};

#include <std/trait_Allocator.h>
struct Context;

#line 9 "src/analyzer/NamespacePath.pv"
struct NamespacePath NamespacePath__new(struct trait_Allocator allocator);

#line 13 "src/analyzer/NamespacePath.pv"
bool NamespacePath__parse(struct NamespacePath* self, struct Context* context);

#endif
