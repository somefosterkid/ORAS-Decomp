//! DllBattle:0x000BBD8C sub_DllBattle_000BBD8C
#include "types.h"
extern "C" s32 sub_DllBattle_0001E624(s32);
extern "C" s32 sub_DllBattle_0006D88C(s32, u8 *);
extern "C" u8 *sub_DllBattle_0006FCC0(s32, int, int);
extern "C" s32 sub_DllBattle_00071668(int);
extern "C" void sub_DllBattle_000BBD8C(s32 self, s32 a1, s32 id) {
    s32 b = a1;
    if (sub_DllBattle_00071668(3) == id) {
        s8 r4 = sub_DllBattle_00071668(6);
        s32 r6 = sub_DllBattle_0001E624(b);
        u8 *p = sub_DllBattle_0006FCC0(b, 0xD, id);
        *(s8 *)(p + 0xC) = r4;
        p[0x16] = 1;
        p[4] = 1;
        *(s8 *)(p + 0x17) = -2;
        p[0x18] |= 0x16;
        *(s32 *)(p + 8) = r6;
        sub_DllBattle_0006D88C(b, p);
        u8 *q = sub_DllBattle_0006FCC0(b, 0xD, id);
        q[0x16] = 1;
        q[4] = 3;
        *(s8 *)(q + 0x17) = -2;
        *(s32 *)(q + 8) = r6;
        *(s8 *)(q + 0xC) = r4;
        q[0x18] |= 0x16;
        sub_DllBattle_0006D88C(b, q);
        u8 *s = sub_DllBattle_0006FCC0(b, 0x12, id);
        s[4] = id;
        sub_DllBattle_0006D88C(b, s);
    }
}
