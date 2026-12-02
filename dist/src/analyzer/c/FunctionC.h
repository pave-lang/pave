#ifndef PAVE_analyzer_c_FunctionC_h
#define PAVE_analyzer_c_FunctionC_h

#include <std/str.h>
#include <std/Array_ref_Expression.h>
#include <analyzer/types/Type.h>
struct Include;

#line 5 "src/analyzer/c/FunctionC.pv"
struct FunctionC {
    struct Include* include;
    struct str name;
    struct Array_ref_Expression arguments;
    struct Type return_type;
};

struct Include;
struct Type;

#line 13 "src/analyzer/c/FunctionC.pv"
struct FunctionC* FunctionC__new(struct Include* include, char const* name, struct Type* return_type);

#endif
