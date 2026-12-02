#ifndef PAVE_analyzer_types_EnumVariant_h
#define PAVE_analyzer_types_EnumVariant_h

#include <std/Array_Type.h>
#include <std/Array_str.h>
struct Token;
struct Enum;
struct Expression;

#line 11 "src/analyzer/types/Enum.pv"
struct EnumVariant {
    struct Token* name;
    struct Token* label;
    struct Array_Type types;
    struct Array_str names;
    struct Enum* parent;
    struct Expression* value;
};

#endif
