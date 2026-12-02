#ifndef PAVE_analyzer_types_GenericTypedef_h
#define PAVE_analyzer_types_GenericTypedef_h

#include <std/str.h>
struct Generic;

#line 84 "src/analyzer/types/Type.pv"
struct GenericTypedef {
    struct Generic* generic;
    struct str typedef_name;
};

#endif
