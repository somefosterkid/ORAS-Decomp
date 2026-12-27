//@flags: fpreg
#include "types.h"
#include "proto/f_DllBattle_000003A8.h"

// Splits the bit fields [c+b .. +a), [c .. +b), [0 .. +c) of v into three table entries.
//! DllBattle:0x000516FC f_DllBattle_000516FC
extern "C" void f_DllBattle_000516FC(s32 byteCount, u32 v, u32 a, u32 b, u32 c, u32* out, u32 idx) {
    s16 h3;
    s32 h5;
    s32 h6;
    s32 h10;
    s32 h9;
    b = b;
    if (byteCount * 8 < (s32)(c + 10)) {
        h10 = 0;
        f_DllBattle_000003A8(h10, 0, 0);
    }
    if (a == 0) {
        h5 = 0;
        f_DllBattle_000003A8(h5, (u8)h5, h5);
    }
    u32 h8 = b;
    if (h8 == 0) {
        h9 = 0;
        s32 h4;
        h4 = h9;
        f_DllBattle_000003A8(h4, 0, 0);
    }
    if (c == 0) {
        h6 = 0;
        s16 h0 = 0;
        h3 = 0;
        f_DllBattle_000003A8((s16)h0, h3, (u16)h6);
    }
    u32 idx_in = idx;
    u16 maskB = (1 << h8) - 1;
    u16 maskA = (1 << a) - 1;
    u32 h2 = 1 << c;
    u16 maskC = (h2) - 1;
    out[idx_in] = (v >> (h8 + c)) & maskA;
    u32* h1 = out;
    h1[idx_in + 1] = (v >> c) & maskB;
    h1[idx_in + 2] = v & maskC;
}
