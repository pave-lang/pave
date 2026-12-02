#ifndef PAVE_analyzer_expression_CppExpression_h
#define PAVE_analyzer_expression_CppExpression_h

struct Expression;
#line 1 "src/analyzer/expression/CppExpression.pv"
struct CppExpression {
    enum {
        CPP_EXPRESSION__NEW,
        CPP_EXPRESSION__DELETE,
    } type;

    union {
        struct { struct Expression* placement; struct Expression* expression; } new_value;
        struct Expression* delete_value;
    };
};


#endif
