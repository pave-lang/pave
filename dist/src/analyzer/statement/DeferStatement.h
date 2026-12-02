#ifndef PAVE_analyzer_statement_DeferStatement_h
#define PAVE_analyzer_statement_DeferStatement_h

struct Expression;
struct Block;
#line 5 "src/analyzer/statement/DeferStatement.pv"
struct DeferStatement {
    enum {
        DEFER_STATEMENT__EXPRESSION,
        DEFER_STATEMENT__BLOCK,
    } type;

    union {
        struct Expression* expression_value;
        struct Block* block_value;
    };
};

struct Context;
struct Generics;

#line 11 "src/analyzer/statement/DeferStatement.pv"
struct DeferStatement* DeferStatement__parse(struct Block* parent_block, struct Context* context, struct Generics* generics);

#endif
