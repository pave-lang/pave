#ifndef PAVE_analyzer_types_EnumVariantParameter_h
#define PAVE_analyzer_types_EnumVariantParameter_h

#include <stdbool.h>

#include <std/str.h>
struct Token;

#line 5 "src/analyzer/types/Enum.pv"
struct EnumVariantParameter {
    bool ref;
    struct Token* variable;
    struct str field_name;
};

#endif
