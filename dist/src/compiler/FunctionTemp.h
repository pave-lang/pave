#ifndef PAVE_compiler_FunctionTemp_h
#define PAVE_compiler_FunctionTemp_h

#include <std/str.h>
struct Type;

#line 5 "src/compiler/FunctionContext.pv"
struct FunctionTemp {
    struct str name;
    struct Type* type;
};

#endif
