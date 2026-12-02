#ifndef PAVE_analyzer_SymbolInfo_h
#define PAVE_analyzer_SymbolInfo_h

#include <analyzer/Range.h>
#include <std/str.h>
#include <analyzer/Position.h>

#line 36 "src/analyzer/Analysis.pv"
struct SymbolInfo {
    struct Range range;
    struct str type_label;
    struct str definition_path;
    struct Position definition_position;
};

#endif
