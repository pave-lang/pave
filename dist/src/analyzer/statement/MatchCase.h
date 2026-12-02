#ifndef PAVE_analyzer_statement_MatchCase_h
#define PAVE_analyzer_statement_MatchCase_h

#include <stdbool.h>

#include <std/Array_MatchPattern.h>
struct Token;
struct Block;

#line 7 "src/analyzer/statement/MatchCase.pv"
struct MatchCase {
    struct Token* first_token;
    struct Array_MatchPattern patterns;
    struct Block* body;
};

struct Context;
struct Generics;

#line 14 "src/analyzer/statement/MatchCase.pv"
bool MatchCase__parse(struct MatchCase* self, struct Context* context, struct Generics* generics);

#endif
