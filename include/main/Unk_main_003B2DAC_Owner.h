#ifndef INCLUDE_MAIN_UNK_MAIN_003B2DAC_OWNER_H
#define INCLUDE_MAIN_UNK_MAIN_003B2DAC_OWNER_H
#include "types.h"
// the holder of one member's counters (names are guesses, the offsets are the game's)
struct Unk_main_003B2DAC_Block { u8 pad_0[0x1b]; u8 m_1b; u8 pad_1c[5]; u8 m_21; u8 pad_22[0x14]; u8 m_36; u8 m_37; };
struct Unk_main_003B2DAC_Stats { u32 m_0; u32 m_4; };
struct Unk_main_003B2DAC_Owner {
    u8 pad_0[0xc];
    Unk_main_003B2DAC_Stats *m_c;
};
#endif
