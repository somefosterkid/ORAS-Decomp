//@flags: fpreg
#include "types.h"

u32 f_DllBattle_00071668(u8 key);
void *f_DllBattle_00058C4C(void *a, u32 b);
s32 f_DllBattle_00075DB4(void *mon, s8 b);
u16 f_DllBattle_00076DB0(void *mon);
u8 *f_DllBattle_0006FCC0(void *a, u32 b, u32 c);
void f_DllBattle_0006D88C(void *a, void *b);

//! DllBattle:0x000BD14C f_DllBattle_000BD14C
static __forceinline u16 Value1(u16 v_1) { u16 r = ( u16 ) ( ( v_1 >> 5 ) & 0x1f ); return r; }
static __forceinline s32 Value2(s32 h4_1) { s32 r = ( h4_1 ) & 0x1f; return r; }
void f_DllBattle_000BD14C(u32 a, void *b, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        u8 target = f_DllBattle_00071668(6);
        s32 h5 = 7;
        void *mon = f_DllBattle_00058C4C(b, target);
        void * h7 = b;
        if (f_DllBattle_00075DB4(mon, h5) == 0 && f_DllBattle_00075DB4(mon, 0) != 0) {
            u16 v;
            u32 g;
            u32 bl;
            v = f_DllBattle_00076DB0(mon);
            u32 r;
            s32 h4 = (s32)v >> 10;
            u16 h12 = Value1(v);
            s32 h3 = Value2(h4);
            r = ((s32) (v & 0x1f));
            g = h12;
            u16 h10 = (u16)r;
            bl = h3;
            s8 h11 = h5;
            if (h10 == 0) {
                r = h11;
            }
            if (bl == 0) {
                bl = h11;
            }
            if (g == 0) {
                g = h11;
            }
            b = h7;
            u8 *e = f_DllBattle_0006FCC0(b, 0x13, c);
            e[6] = target;
            u16 * h1 = (u16 *)(e + 4);
            s32 h6 = (bl << 27) >> 17;
            *h1 = ((h6) | ((g & 0x1f) << 5) | (r & 0x1f));
            f_DllBattle_0006D88C(b, e);
        }
    }
}
