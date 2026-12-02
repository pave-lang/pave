#ifndef PAVE_analyzer_statement_YieldStatement_h
#define PAVE_analyzer_statement_YieldStatement_h

struct Expression;

#line 5 "src/analyzer/statement/YieldStatement.pv"
struct YieldStatement {
    struct Expression* expression;
};

struct Context;
struct Generics;

#line 10 "src/analyzer/statement/YieldStatement.pv"
struct YieldStatement* YieldStatement__parse(struct Context* context, struct Generics* generics);

#endif
