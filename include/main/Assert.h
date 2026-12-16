#ifndef MAIN_ASSERT_H
#define MAIN_ASSERT_H
#include "types.h"

// g6t156: code.bin's assert-like reporters. armcc gives every parameter its register by position, used or not, so
// each call site sets all three words (retail: mov r2,#0; mov r1,r2; mov r0,r2; bl) although the bodies ignore
// them; a draft that declares them variadic or with two parameters loses the r2 store. The modules reach them
// through import stubs (sub_DllField_00000330 -> sub_0014EA9C, ...): tools/g6/protos.py gives the drafters these
// prototypes for the stubs too (config/<version>/imports.csv).
extern "C" void sub_0011F074(u32 a, u32 b, u32 c);
extern "C" void sub_0014EA9C(u32 a, u32 b, u32 c);

#endif
