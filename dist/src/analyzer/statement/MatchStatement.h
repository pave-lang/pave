#ifndef PAVE_analyzer_statement_MatchStatement_h
#define PAVE_analyzer_statement_MatchStatement_h

#include <std/Array_MatchCase.h>
struct Expression;

#line 7 "src/analyzer/statement/MatchStatement.pv"
struct MatchStatement {
    struct Expression* expression;
    struct Array_MatchCase cases;
};

struct Context;
struct Generics;

#line 13 "src/analyzer/statement/MatchStatement.pv"
struct MatchStatement* MatchStatement__parse(struct Context* context, struct Generics* generics);

#endif
