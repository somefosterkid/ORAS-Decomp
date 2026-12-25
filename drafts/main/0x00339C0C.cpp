//@flags: fpreg
//! 0x00339C0C sub_main_00339C0C
#include "types.h"
#include "nw_gfx_FragmentLighting_g6t996.h"

// an 8-bit RGBA colour as a float colour (channel / 255)
static inline void ToFloatColor(nw::gfx::FloatColor4 *c, const u8 *rgba)
{
    f32 r = rgba[0] * 0.003921569f;
    f32 g = rgba[1] * 0.003921569f;
    f32 b = rgba[2] * 0.003921569f;
    f32 a = rgba[3] * 0.003921569f;
    c->r = r;
    c->g = g;
    c->b = b;
    c->a = a;
}

// two 8-bit RGBA colours become float colours; out[0] = the first, out[1..3] pick one of the two by sel
//! 0x00339C0C sub_main_00339C0C
extern "C" void sub_main_00339C0C(nw::gfx::FloatColor4 *out, const u8 *src, s32 sel)
{
    const u8* src_c22;
    nw::gfx::FloatColor4* out_c37 = out;
    src_c22 = src;
    
    nw::gfx::FloatColor4 c[2];
    ToFloatColor(&c[0], src_c22);
    ToFloatColor(&c[1], src_c22 + 4);
    out_c37[0] = c[0];
    out_c37[1] = c[sel == 1];
    out_c37[2] = c[sel == 2];
    s32 sel_t71 = sel;
    out_c37[3] = c[sel_t71 != 0];
}
