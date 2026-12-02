#ifndef PAVE_analyzer_c_EnumC_h
#define PAVE_analyzer_c_EnumC_h

#include <std/str.h>
#include <analyzer/c/ParentCpp.h>
#include <std/HashMap_str_EnumCValue.h>
struct Include;

#line 3 "src/analyzer/c/EnumC.pv"
struct EnumC {
    struct Include* include;
    struct str name;
    struct ParentCpp parent;
    struct HashMap_str_EnumCValue values;
};

#include <analyzer/c/ParentCpp.h>
struct Include;

#line 11 "src/analyzer/c/EnumC.pv"
struct EnumC* EnumC__new(struct Include* include, char const* name, struct ParentCpp parent);

#endif
