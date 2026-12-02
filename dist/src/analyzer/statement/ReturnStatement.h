#ifndef PAVE_analyzer_statement_ReturnStatement_h
#define PAVE_analyzer_statement_ReturnStatement_h

struct Expression;

#line 6 "src/analyzer/statement/ReturnStatement.pv"
struct ReturnStatement {
    struct Expression* expression;
};

struct Context;
struct Generics;

#line 11 "src/analyzer/statement/ReturnStatement.pv"
struct ReturnStatement* ReturnStatement__parse(struct Context* context, struct Generics* generics);

#endif
