//@flags: fpregO2
//! 0x00397E6C sub_main_00397E6C
#include "types.h"
#include "nw/lyt/Material.h"
#include "nw/lyt/Window.h"
using nw::lyt::ColorRgba;
extern "C" void sub_main_004B2AFC(ColorRgba *, u32);
static __forceinline void SetColor(u8 *self, s32 idx, nw::lyt::ColorBits col)
{
    u8 (*e)[0x154] = *(u8 (**)[0x154])(self + 0x30);
    *(nw::lyt::ColorBits *)&e[idx][0x44] = col;
}
static __forceinline void Fill(nw::lyt::ColorBits &d, u8 r, u8 g, u8 b, u8 a)
{
    d.r = r;
    d.g = g;
    d.b = b;
    d.a = a;
}
extern "C" void sub_main_00397E6C(u8 *self, s32 idx, u32 src)
{
    nw::lyt::ColorBits d;
    ColorRgba c;
    sub_main_004B2AFC(&c, src);
    u8 *s = self;
    Fill(d, c.r, c.g, c.b, c.a);
    SetColor(s, idx, d);
}
