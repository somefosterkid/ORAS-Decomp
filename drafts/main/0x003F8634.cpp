//! 0x003F8634 sub_main_003F8634
#include "types.h"
#define F(p, T, o) (*(T *)((u8 *)(p) + (o)))
extern "C" void sub_00126174(u32 a, u32 b, u32 c);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" u8 *sub_main_004E3F90(u8 *);
static inline void Set(u8 *s, u16 n) { F(s, u16, 0xF2) = 0; F(s, u16, 0xF0) = n; F(s, u16, 0xF6) = 0; F(s, u16, 0xF4) = 0; }
extern "C" void sub_main_003F8634(u8 *p, u32 a, u32 n) {
    u32 v = a;
    u8 &s = p[0x900];
    if (F(p, u8, 0x9F8) != 0) {
        if (F(p, s32, 0x9FC) != 0) {
            sub_main_0011F074(0, 0, 0);
            return;
        }
        sub_00126174(0, 0, 0);
    }
    if (n != 0) { F(p, u32, 0x9EC) = v; Set(&s, n); }
    u32 m = 0x20 & ~F(p, u32, 4);
    if (m) {
        u8 *q = sub_main_004E3F90(p);
        if (q != 0) F(q, u8, 0x1B0) = 0;
    }
}
