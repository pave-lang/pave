#ifndef PAVE_analyzer_statement_StatementData_h
#define PAVE_analyzer_statement_StatementData_h

#include <analyzer/statement/DeferStatement.h>
struct Block;
struct LetStatement;
struct ReturnStatement;
struct YieldStatement;
struct IfStatement;
struct PreprocessorIfStatement;
struct MatchStatement;
struct WhileStatement;
struct ForStatement;
struct AssignmentStatement;
struct Expression;
#line 5 "src/analyzer/statement/StatementData.pv"
struct StatementData {
    enum {
        STATEMENT_DATA__BLOCK_STATEMENT,
        STATEMENT_DATA__LET_STATEMENT,
        STATEMENT_DATA__RETURN_STATEMENT,
        STATEMENT_DATA__YIELD_STATEMENT,
        STATEMENT_DATA__IF_STATEMENT,
        STATEMENT_DATA__PREPROCESSOR_IF_STATEMENT,
        STATEMENT_DATA__MATCH_STATEMENT,
        STATEMENT_DATA__WHILE_STATEMENT,
        STATEMENT_DATA__FOR_STATEMENT,
        STATEMENT_DATA__ASSIGNMENT_STATEMENT,
        STATEMENT_DATA__EXPRESSION_STATEMENT,
        STATEMENT_DATA__DEFER_STATEMENT,
        STATEMENT_DATA__BREAK_STATEMENT,
        STATEMENT_DATA__CONTINUE_STATEMENT,
    } type;

    union {
        struct Block* blockstatement_value;
        struct LetStatement* letstatement_value;
        struct ReturnStatement* returnstatement_value;
        struct YieldStatement* yieldstatement_value;
        struct IfStatement* ifstatement_value;
        struct PreprocessorIfStatement* preprocessorifstatement_value;
        struct MatchStatement* matchstatement_value;
        struct WhileStatement* whilestatement_value;
        struct ForStatement* forstatement_value;
        struct AssignmentStatement* assignmentstatement_value;
        struct Expression* expressionstatement_value;
        struct DeferStatement deferstatement_value;
    };
};


#endif
