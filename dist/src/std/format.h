#ifndef PAVE_std_format_h
#define PAVE_std_format_h

#include <stdint.h>
#include <stdbool.h>

#include <std/trait_Writer.h>
#include <std/str.h>
#include <slice_ref_trait_Format.h>
#line 5 "src/std/Format.pv"
void format(struct trait_Writer out, struct str fmt, struct slice_ref_trait_Format parts);

#endif
