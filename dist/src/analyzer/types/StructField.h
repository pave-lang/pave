#ifndef PAVE_analyzer_types_StructField_h
#define PAVE_analyzer_types_StructField_h

#include <stdint.h>

#include <analyzer/types/Type.h>
struct Token;

#line 4 "src/analyzer/types/Struct.pv"
struct StructField {
    struct Token* name;
    struct Type type;
    uintptr_t default_token_start;
};

#endif
