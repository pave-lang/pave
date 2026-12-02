#ifndef PAVE_analyzer_statement_ForStatementType_h
#define PAVE_analyzer_statement_ForStatementType_h

struct Expression;
#line 4 "src/analyzer/statement/ForStatementType.pv"
struct ForStatementType {
    enum {
        FOR_STATEMENT_TYPE__ERROR,
        FOR_STATEMENT_TYPE__RANGE,
        FOR_STATEMENT_TYPE__ITER,
        FOR_STATEMENT_TYPE__SEQUENCE,
    } type;

    union {
        struct { struct Expression* _0; struct Expression* _1; } range_value;
        struct Expression* iter_value;
        struct Expression* sequence_value;
    };
};


#endif
