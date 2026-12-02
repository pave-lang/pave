#ifndef PAVE_analyzer_types_SequenceType_h
#define PAVE_analyzer_types_SequenceType_h

struct Expression;
#line 53 "src/analyzer/types/Type.pv"
struct SequenceType {
    enum {
        SEQUENCE_TYPE__FIXED_ARRAY,
        SEQUENCE_TYPE__SLICE,
    } type;

    struct Expression* fixedarray_value;
};


#endif
