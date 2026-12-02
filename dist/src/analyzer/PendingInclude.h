#ifndef PAVE_analyzer_PendingInclude_h
#define PAVE_analyzer_PendingInclude_h

struct Module;
struct Token;
struct Include;

#line 51 "src/analyzer/Root.pv"
struct PendingInclude {
    struct Module* module;
    struct Token* token;
    struct Include* include;
};

#endif
