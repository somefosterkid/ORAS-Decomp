#ifndef MAIN_UNK_THREEQUADS_0035D5B8_H
#define MAIN_UNK_THREEQUADS_0035D5B8_H

#include "Unk_main_Quad.h"

// A scroll bar: two 8x8 end pieces and the body stretched between them, three four-vertex quads.
// Names are guesses; offsets are the game's.
struct Unk_main_this_0035D5B8 {
    u8 unk_00[0x58];
    Unk_main_QuadVertex *m_58;  // upper end
    Unk_main_QuadVertex *m_5c;  // body
    Unk_main_QuadVertex *m_60;  // lower end
};

// whole pixels, as the game rounds them
inline f32 Unk_main_Pixel(f32 value) {
    return static_cast<f32>(static_cast<s16>(static_cast<s32>(value)));
}

#endif
