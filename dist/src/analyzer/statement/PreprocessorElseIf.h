#ifndef PAVE_analyzer_statement_PreprocessorElseIf_h
#define PAVE_analyzer_statement_PreprocessorElseIf_h

#include <std/Array_ref_Token.h>
struct Block;

#line 5 "src/analyzer/statement/PreprocessorIfStatement.pv"
struct PreprocessorElseIf {
    struct Array_ref_Token condition;
    struct Block* block;
};

#endif
