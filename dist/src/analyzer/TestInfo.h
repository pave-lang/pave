#ifndef PAVE_analyzer_TestInfo_h
#define PAVE_analyzer_TestInfo_h

#include <std/str.h>
struct Token;

#line 7 "src/analyzer/Module.pv"
struct TestInfo {
    struct Token* description;
    struct str func_name;
};

#endif
