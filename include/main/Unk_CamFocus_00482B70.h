#ifndef INCLUDE_MAIN_UNK_CAMFOCUS_00482B70_H
#define INCLUDE_MAIN_UNK_CAMFOCUS_00482B70_H

#include "types.h"
#include "MathTypes.h"

struct Unk_CamFocusCamera_00482B70;

// The object of 0x00482B70 (offsets from its loads and stores; names are guesses).
struct Unk_CamFocus_00482B70 {
    u8 unk_0[0x10];
    Unk_CamFocusCamera_00482B70 *m_10;
    u8 unk_14[0x64];
    s32 m_78;
    u8 m_7c[0x24];
    s8 m_a0;
    u8 unk_a1[0x13];
    u8 m_b4[0xc];
    f32 m_c0;
    u8 unk_c4[4];
    f32 m_c8;
    f32 m_cc;
    s32 m_d0;
};

#endif
