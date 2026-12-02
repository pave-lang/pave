#ifndef PAVE_analyzer_statement_ForVariable_h
#define PAVE_analyzer_statement_ForVariable_h

#include <stdbool.h>

struct Token;
struct Type;

#line 4 "src/analyzer/statement/ForVariable.pv"
struct ForVariable {
    bool deref;
    bool ref;
    struct Token* name;
    struct Type* type;
};

#endif
