#ifndef PAVE_analyzer_statement_Statement_h
#define PAVE_analyzer_statement_Statement_h

#include <analyzer/statement/StatementData.h>
struct Token;

#line 3 "src/analyzer/statement/Statement.pv"
struct Statement {
    struct Token* first_token;
    struct Token* last_token;
    struct StatementData data;
};

#include <analyzer/statement/StatementData.h>
#include <analyzer/TokenBounds.h>
struct Token;

#line 10 "src/analyzer/statement/Statement.pv"
struct Statement Statement__new(struct Token* first_token, struct Token* last_token, struct StatementData data);

#line 14 "src/analyzer/statement/Statement.pv"
struct TokenBounds Statement__get_token_bounds(struct Statement* self);

#endif
