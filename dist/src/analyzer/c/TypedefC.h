#ifndef PAVE_analyzer_c_TypedefC_h
#define PAVE_analyzer_c_TypedefC_h

#include <std/str.h>
struct Include;
struct Type;

#line 4 "src/analyzer/c/TypedefC.pv"
struct TypedefC {
    struct Include* include;
    struct str name;
    struct Type* type;
};

#include <std/str.h>
struct Include;
struct Type;

#line 11 "src/analyzer/c/TypedefC.pv"
struct TypedefC* TypedefC__new(struct Include* include, struct str name, struct Type* type);

#endif
