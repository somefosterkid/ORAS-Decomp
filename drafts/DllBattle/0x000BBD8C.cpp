//! DllBattle:0x000BBD8C sub_DllBattle_000BBD8C
#include "types.h"
extern "C" s32 sub_DllBattle_0001E624(s32);
extern "C" s32 sub_DllBattle_0006D88C(s32, u8 *);
extern "C" u8 *sub_DllBattle_0006FCC0(s32, int, int);
extern "C" s32 sub_DllBattle_00071668(int);
extern "C" void sub_DllBattle_000BBD8C(s32 self, s32 a1, bool id) {
    bool h3 = id;
    h3 = h3;
    bool h1 = h3;
    if (sub_DllBattle_00071668(3) == id) {
        s32 h5;
        s32 h2 = 0x16;
        s8 r4 = sub_DllBattle_00071668(6);
        s32 r6 = sub_DllBattle_0001E624(a1);
        h5 = a1;
        u8 *p = sub_DllBattle_0006FCC0(h5, 0xD, h1);
        s8 h0 = r4;
        *(s8 *)(p + 0xC) = h0;
        p[0x16] = 1;
        p[4] = 1;
        *(s8 *)(p + 0x17) = -2;
        p[0x18] |= 0x16;
        s32 h6 = r6;
        *(s32 *)(p + 8) = h6;
        sub_DllBattle_0006D88C(h5, p);
        u8 *q = sub_DllBattle_0006FCC0(h5, 0xD, id);
        q[h2] = 1;
        q[4] = 3;
        *(s8 *)(q + 0x17) = -2;
        s32 h4 = h6;
        *(s32 *)(q + 8) = h4;
        *(s8 *)(q + 0xC) = r4;
        q[0x18] |= h2;
        h4 = h5;
        sub_DllBattle_0006D88C(h4, q);
        u8 *s = sub_DllBattle_0006FCC0(h5, 0x12, id);
        s[4] = id;
        sub_DllBattle_0006D88C(h5, s);
    }
}
