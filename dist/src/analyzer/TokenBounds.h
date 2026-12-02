#ifndef PAVE_analyzer_TokenBounds_h
#define PAVE_analyzer_TokenBounds_h

struct Token;

#line 38 "src/analyzer/Token.pv"
struct TokenBounds {
    struct Token* first;
    struct Token* last;
};

struct Token;

#line 44 "src/analyzer/Token.pv"
struct TokenBounds TokenBounds__new(struct Token* first, struct Token* last);

#line 48 "src/analyzer/Token.pv"
void TokenBounds__include(struct TokenBounds* self, struct TokenBounds bounds);

#endif
