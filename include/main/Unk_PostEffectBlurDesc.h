#ifndef HOIST_UNK_POSTEFFECTBLURDESC_H
#define HOIST_UNK_POSTEFFECTBLURDESC_H

#include "types.h"

// g6t934: the post-effect setup four demo modules share (DllFieldDemo 0x15DC, DllPorocCase 0x21C0,
// DllSangoIntro 0xFAC, DllSangoStaffroll 0xEE0). Names are guesses from the use.

// An RGBA float colour; the default is opaque black (the game stores 0,0,0,1 in a fresh one).
struct Unk_ColorF {
    f32 r;
    f32 g;
    f32 b;
    f32 a;

    Unk_ColorF() : r(0.0f), g(0.0f), b(0.0f), a(1.0f) {}
    Unk_ColorF(f32 r_, f32 g_, f32 b_, f32 a_) : r(r_), g(g_), b(b_), a(a_) {}
};

// A texel offset (constructed in place: the game stores it after copying the tap table's template).
struct Unk_TexelOffset {
    f32 x;
    f32 y;

    Unk_TexelOffset(f32 x_, f32 y_) : x(x_), y(y_) {}
};

// One filter tap: a kind, a texel offset and a weight.
struct Unk_BlurTap {
    u32 m_kind;
    Unk_TexelOffset m_offset;
    f32 m_weight;
};

// The parameter block code.bin 0x00372C14 fills (0x4C bytes on the 3DS).
struct Unk_PostEffectBlurDesc {
    u32 m_00;
    u32 m_04;
    u8 m_08;
    u32 m_0c;
    u32 m_10;
    u32 m_14;
    Unk_ColorF m_color;         // +0x18
    f32 m_28;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
    u32 m_38;
    const Unk_BlurTap* m_taps;  // +0x3C
    u32 m_40;
    u32 m_44;
    u32 m_48;
};

// The code.bin renderer object the demo scenes post effects through (0x00364FB8's this).
struct Unk_PostEffectRenderer {
    u8 m_pad00[0x38];
    void* m_38;                 // handed to code.bin 0x0038AB48
};

// The demo scene's post-effect owner (the this of the four setups).
class Unk_main_0037858C;
class Unk_main_00392D40;
struct Unk_PostEffectOwner {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    Unk_PostEffectRenderer* m_0c;
    u8 m_pad10[0x30 - 0x10];
    Unk_main_0037858C* m_30;    // g6t943: the camera the camera setup (DllFieldDemo 0x1134) news
    u8 m_pad34[0xb4 - 0x34];
    Unk_main_00392D40* m_b4;    // g6t943: the scene object the scene setup (DllFieldDemo 0x84C) news
};

#endif
