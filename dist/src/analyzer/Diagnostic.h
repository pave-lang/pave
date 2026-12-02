#ifndef PAVE_analyzer_Diagnostic_h
#define PAVE_analyzer_Diagnostic_h

#include <std/str.h>
#include <analyzer/Range.h>

#line 16 "src/analyzer/Analysis.pv"
struct Diagnostic {
    struct str message;
    struct str code;
    struct Range range;
};

#endif
