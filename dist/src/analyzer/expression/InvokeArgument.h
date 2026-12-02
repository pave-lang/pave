#ifndef PAVE_analyzer_expression_InvokeArgument_h
#define PAVE_analyzer_expression_InvokeArgument_h

struct Token;
struct Expression;

#line 3 "src/analyzer/expression/InvokeArgument.pv"
struct InvokeArgument {
    struct Token* name;
    struct Expression* value;
};

#endif
