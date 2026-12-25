#ifndef G6_UNK_MAIN_KEYARG_H
#define G6_UNK_MAIN_KEYARG_H

#include "types.h"

// the key object that 0x00391AAC reads at +0x1C; names are guesses, only the offsets are the game's
struct Unk_main_KeyArg {
    u8 m_pad0[0x1C];
    u8 m_1C;
};
struct Unk_main_KeyIndexList {
    u32 m_0;
    u8 *m_4;
};
// the result that 0x0038A6C0 hands back through its fourth argument
struct Unk_main_KeyResult {
    u8 m_pad0[0x8];
    s16 m_8;
    u8 m_pad1[0x2];
    Unk_main_KeyIndexList *m_c;
};

#endif
