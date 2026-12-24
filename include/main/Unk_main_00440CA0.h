#ifndef INCLUDE_MAIN_UNK_MAIN_00440CA0_H
#define INCLUDE_MAIN_UNK_MAIN_00440CA0_H
#include "types.h"
// Names are guesses; the layout follows the accesses of sub_main_00440CA0.
struct Unk_main_00440CA0_Quad {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_c;
};
struct Unk_main_00440CA0_Pair {
    u32 m_0;
    u32 m_4;
};
struct Unk_main_00440CA0_Elem {
    u32 m_0;
    Unk_main_00440CA0_Pair m_4;
    u32 m_c;
};
struct Unk_main_00440CA0 {
    u8 unk_0[8];
    Unk_main_00440CA0_Quad m_8;
    Unk_main_00440CA0_Elem m_18[3];
    s32 m_48;
    u32 m_4c;
    u8 m_50;
    u8 m_51;
    u8 m_52;
    u8 m_53;
    u8 m_54;
    u8 m_55;
    u8 m_56;
    u8 m_57;
    u8 m_58;
    u8 unk_59;
    u16 m_5a;
    u32 m_5c;
};
#endif
