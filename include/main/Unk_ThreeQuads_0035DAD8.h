#ifndef UNK_MAIN_THREEQUADS_0035DAD8_H
#define UNK_MAIN_THREEQUADS_0035DAD8_H

#include "Unk_main_Quad.h"

// An object with three four-vertex quads: two 8x8 end pieces and the body stretched between them.
// Names are guesses; offsets are the game's.
struct Unk_main_this_0035DAD8 {
    u8 unk_00[0xc];
    s32 m_c;
    s8 m_10;
    s32 m_14;
    s32 m_18;
    u8 unk_1c[4];
    f32 m_20;
    u8 unk_24[0x28];
    Unk_main_QuadVertex *m_4c;  // upper end
    Unk_main_QuadVertex *m_50;  // body
    Unk_main_QuadVertex *m_54;  // lower end
};

#endif
