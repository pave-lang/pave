#ifndef PAVE_analyzer_ImplNode_h
#define PAVE_analyzer_ImplNode_h

#include <std/str.h>
#line 55 "src/analyzer/Impl.pv"
struct ImplNode {
    enum {
        IMPL_NODE__FUNCTION,
        IMPL_NODE__CONST,
        IMPL_NODE__TYPEDEF,
    } type;

    union {
        struct str function_value;
        struct str const_value;
        struct str typedef_value;
    };
};


#endif
