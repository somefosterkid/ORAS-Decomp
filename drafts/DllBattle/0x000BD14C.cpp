//@flags: fpreg
#include "types.h"

u32 f_DllBattle_00071668(u8 key);
void *f_DllBattle_00058C4C(void *a, u32 b);
s32 f_DllBattle_00075DB4(void *mon, u32 b);
u32 f_DllBattle_00076DB0(void *mon);
u8 *f_DllBattle_0006FCC0(void *a, u32 b, u32 c);
void f_DllBattle_0006D88C(void *a, void *b);

//! DllBattle:0x000BD14C f_DllBattle_000BD14C
void f_DllBattle_000BD14C(u32 a, void *b, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        u8 target = f_DllBattle_00071668(6);
        void *mon = f_DllBattle_00058C4C(b, target);
        if (f_DllBattle_00075DB4(mon, 7) == 0 && f_DllBattle_00075DB4(mon, 0) != 0) {
            u16 v;
            u32 bl;
            u32 g;
            v = f_DllBattle_00076DB0(mon);
            u32 r;
            r = v & 0x1f;
            g = (v >> 5) & 0x1f;
            bl = ((s32)v >> 10) & 0x1f;
            if (g == 0) g = 7;
            if (r == 0) r = 7;
            if (bl == 0) bl = 7;
            u8 *e = f_DllBattle_0006FCC0(b, 0x13, c);
            e[6] = target;
            *(u16 *)(e + 4) = (((bl << 27) >> 17) | ((g & 0x1f) << 5) | (r & 0x1f));
            f_DllBattle_0006D88C(b, e);
        }
    }
}
