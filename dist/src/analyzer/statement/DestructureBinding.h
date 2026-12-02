#ifndef PAVE_analyzer_statement_DestructureBinding_h
#define PAVE_analyzer_statement_DestructureBinding_h

struct Token;
struct Type;

#line 6 "src/analyzer/statement/LetStatement.pv"
struct DestructureBinding {
    struct Token* name;
    struct Type* type;
};

#endif
