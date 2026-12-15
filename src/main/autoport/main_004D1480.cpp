#include "types.h"

extern "C" void sub_main_00168DCC(void *p);
extern "C" void sub_main_00168E3C();
extern "C" u8 *sub_main_0016BCFC(void *p, int i);
extern "C" void sub_main_003A5F00(void *a, void *b);
extern "C" void sub_main_0014E278(void *a, void *b, u32 n);

//! 0x004D1480 sub_main_004D1480
u8 sub_main_004D1480(void *p)
{
    sub_main_00168E3C();
    u8 v = sub_main_0016BCFC(p, 0)[0x2c];
    sub_main_00168DCC(p);
    return v;
}

//! 0x004D14B4 sub_main_004D14B4
void sub_main_004D14B4(void *p, void *a)
{
    void *t = p;
    void *r;
    void *b;
    sub_main_00168E3C();
    r = sub_main_0016BCFC(t, 0);
    b = a;
    sub_main_003A5F00(b, r);
    sub_main_00168DCC(t);
}

//! 0x004D14F0 sub_main_004D14F0
void sub_main_004D14F0(void *p, void *a, u32 n)
{
    void *t = p;
    void *r;
    void *b;
    sub_main_00168E3C();
    b = a;
    r = sub_main_0016BCFC(t, 0);
    if (n > 0xd) n = 0xd;
    u32 m = n;
    u32 m2 = m;
    u32 m3 = m2;
    sub_main_0014E278(b, r, m3);
    sub_main_00168DCC(t);
}
