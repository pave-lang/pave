#ifndef PAVE_analyzer_types_Sequence_h
#define PAVE_analyzer_types_Sequence_h

#include <stdbool.h>

#include <analyzer/types/SequenceType.h>
#include <analyzer/types/Type.h>

#line 58 "src/analyzer/types/Type.pv"
struct Sequence {
    struct SequenceType type;
    struct Type element;
    struct Type element_pointer;
};


#line 65 "src/analyzer/types/Type.pv"
bool Sequence__is_slice(struct Sequence* self);

#line 72 "src/analyzer/types/Type.pv"
bool Sequence__is_fixed_array(struct Sequence* self);

#endif
