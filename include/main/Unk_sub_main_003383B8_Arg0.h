#ifndef INCLUDE_UNK_SUB_MAIN_003383B8_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_003383B8_ARG0_H
#include "types.h"
struct Unk_sub_main_003383B8_Color {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
    Unk_sub_main_003383B8_Color(f32 r_, f32 g_, f32 b_, f32 a_) : r(r_), g(g_), b(b_), a(a_) {}
    void Set(f32 r_, f32 g_, f32 b_, f32 a_) {
        r = r_;
        g = g_;
        b = b_;
        a = a_;
    }
};
struct Unk_sub_main_003383B8_Arg0_40 {
    u8 pad_0[0x78];
    void *m_78[26];
};
struct Unk_sub_main_003383B8_Arg0 {
    u32 m_0;
    u32 m_4;
    u8 pad_8[0x38];
    Unk_sub_main_003383B8_Arg0_40 *m_40;
    u8 pad_44[5];
    u8 m_49;
};
#endif
