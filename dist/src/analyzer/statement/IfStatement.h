#ifndef PAVE_analyzer_statement_IfStatement_h
#define PAVE_analyzer_statement_IfStatement_h

#include <stdbool.h>

#include <std/Array_ElseStatement.h>
struct MatchPattern;
struct Expression;
struct Block;

#line 6 "src/analyzer/statement/IfStatement.pv"
struct IfStatement {
    struct MatchPattern* pattern;
    struct Expression* expression;
    struct Block* block;
    struct Array_ElseStatement else_statements;
};

struct Block;
struct Context;
struct Generics;

#line 14 "src/analyzer/statement/IfStatement.pv"
bool IfStatement__block_always_diverges(struct Block* block);

#line 25 "src/analyzer/statement/IfStatement.pv"
struct IfStatement* IfStatement__parse(struct Context* context, struct Generics* generics);

#endif
