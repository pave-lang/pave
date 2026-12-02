#ifndef PAVE_analyzer_c_ParentCpp_h
#define PAVE_analyzer_c_ParentCpp_h

#include <stdbool.h>

struct ClassCpp;
struct NamespaceCpp;
#line 1 "src/analyzer/c/ParentCpp.pv"
struct ParentCpp {
    enum {
        PARENT_CPP__NONE,
        PARENT_CPP__CLASS,
        PARENT_CPP__NAMESPACE,
    } type;

    union {
        struct ClassCpp* class_value;
        struct NamespaceCpp* namespace_value;
    };
};


#line 8 "src/analyzer/c/ParentCpp.pv"
bool ParentCpp__is_none(struct ParentCpp* self);

#endif
