#ifndef PAVE_analyzer_expression_NullNarrowing_h
#define PAVE_analyzer_expression_NullNarrowing_h

#include <std/str.h>
struct Type;

#line 5 "src/analyzer/expression/BinaryExpression.pv"
struct NullNarrowing {
    struct str path;
    struct Type* type;
};

#endif
