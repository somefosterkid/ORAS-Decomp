// the prototype of sub_00126174 for the drafters (g6t854; tools/g6/protos.py reads include/proto/sub_*.h).
// code.bin:00126174 is a return-only body (bx lr) the linker inlines; the assert-like sites set all three words
// (mov r2,#0; mov r1,r2; mov r0,r2) because armcc passes every parameter by position (g6t840: 3 zero args matched
// 10 of 113 two-arg drafts). Same C++ declaration as the class headers (Unk_MainState.h, Unk_NavPanel.h, ...).
#ifndef INCLUDE_PROTO_SUB_00126174_H
#define INCLUDE_PROTO_SUB_00126174_H

#include "types.h"

void sub_00126174(s32 a, s32 b, s32 c);

#endif
