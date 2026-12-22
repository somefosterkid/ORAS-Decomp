//@flags: fpregO2
//! 0x004CFFF4 sub_main_004CFFF4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" void sub_main_004CFFF4(const f32 *m, f32 *out, const f32 *v) {
    f32 v0 = v[0]; f32 v1 = v[1]; f32 v2 = v[2];
    out[0] = m[0] * v0 + m[1] * v1 + m[2] * v2;
    out[1] = m[4] * v0 + m[5] * v1 + m[6] * v2;
    m += 8;
    out[2] = m[0] * v0 + m[1] * v1 + m[2] * v2;
}
