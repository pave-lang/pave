#ifndef PAVE_analyzer_statement_ElseStatement_h
#define PAVE_analyzer_statement_ElseStatement_h

struct MatchPattern;
struct Expression;
struct Block;

#line 4 "src/analyzer/statement/ElseStatement.pv"
struct ElseStatement {
    struct MatchPattern* pattern;
    struct Expression* expression;
    struct Block* block;
};

#endif
