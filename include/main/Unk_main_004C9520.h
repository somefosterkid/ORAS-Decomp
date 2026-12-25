// Per-component sampling of a three-component animation member (0x004C9520); names are guesses.
#ifndef INCLUDE_MAIN_UNK_MAIN_004C9520_H
#define INCLUDE_MAIN_UNK_MAIN_004C9520_H
#include "types.h"
union Unk_main_004C9520_Curve {
    f32 m_value;
    u32 m_curve;
};
struct Unk_main_004C9520_Member {
    u8 unk_0[8];
    u32 m_flags;                      // +0x8
    u8 unk_c[0xc];
    Unk_main_004C9520_Curve m_x[3];   // +0x18
};
struct Unk_main_004C9520_Anim {
    u8 unk_0[0xc];
    Unk_main_004C9520_Member **m_members;  // +0xc
    u32 m_count;                           // +0x10
};
struct Unk_main_004C9520 {
    u8 unk_0[0xc];
    Unk_main_004C9520_Anim *m_anim;        // +0xc
};
struct Unk_main_004C9520_Bits {
    u32 m_x[3];
};
struct Unk_main_004C9520_Masks {
    u8 unk_0[0x268];
    Unk_main_004C9520_Bits m_ignore;       // +0x268
    Unk_main_004C9520_Bits m_constant;     // +0x274
};
#endif
