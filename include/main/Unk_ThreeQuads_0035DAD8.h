#ifndef UNK_MAIN_THREEQUADS_0035DAD8_H
#define UNK_MAIN_THREEQUADS_0035DAD8_H

#include "Unk_main_Quad.h"

// An object with three four-vertex quads: two 8x8 end pieces and the body stretched between them.
// Names are guesses; offsets are the game's.
struct Unk_main_this_0035DAD8 {
    u8 unk_00[0x4c];
    Unk_main_QuadVertex *m_4c;  // upper end
    Unk_main_QuadVertex *m_50;  // body
    Unk_main_QuadVertex *m_54;  // lower end
};

#endif
