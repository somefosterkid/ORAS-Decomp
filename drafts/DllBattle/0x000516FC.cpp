//@flags: fpreg
#include "types.h"
#include "proto/f_DllBattle_000003A8.h"

// Splits the bit fields [c+b .. +a), [c .. +b), [0 .. +c) of v into three table entries.
//! DllBattle:0x000516FC f_DllBattle_000516FC
extern "C" void f_DllBattle_000516FC(s32 byteCount, u32 v, u32 a, u32 b, u32 c, u32* out, u32 idx) {
  u32 b_l = b;
    if (byteCount * 8 < (s32)(c + 10)) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (a == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (b_l == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (c == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    u16 maskB = (1 << b_l) - 1;
    u16 maskA = (1 << a) - 1;
    u16 maskC = (1 << c) - 1;
    out[idx] = (v >> (b_l + c)) & maskA;
    out[idx + 1] = (v >> c) & maskB;
    out[idx + 2] = v & maskC;
}
