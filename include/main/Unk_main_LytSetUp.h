#ifndef MAIN_UNK_MAIN_LYTSETUP_H
#define MAIN_UNK_MAIN_LYTSETUP_H

#include "types.h"
#include "Vec3.h"
#include "main/Vec2.h"

// How a layout is placed when it is created (0x24 bytes): the two entries of data_005F40EC, one per screen, are handed
// to sub_003720D0 / sub_0011DB6C, and app::tool::Cursor keeps a copy. Names are guesses; the offsets are the game's.
struct Unk_main_LytSetUp {
    Vec3Copy m_pos;      // +0x00
    nw::lyt::Vec2 m_scale;    // +0x0c
    Vec3 m_rotate;   // +0x14
    u16 m_priority;  // +0x20
    u16 m_22;        // +0x22
};

// The data in front of the two set-ups: the guard of the static in sub_00361A5C and the words up to data_005F40EC.
struct Unk_data_005F40D8 {
    u32 m_0[5];
    Unk_main_LytSetUp m_14[2];
};

#endif
