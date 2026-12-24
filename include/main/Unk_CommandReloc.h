// Records used by code.bin 0x0031FFC4, which patches address words from a relocation list (names are guesses; offsets are the game's).
#ifndef MAIN_UNK_COMMANDRELOC_H
#define MAIN_UNK_COMMANDRELOC_H
#include "types.h"
struct Unk_RelocBases {
    u8 *m_base[8];
    u8 *m_20;       // +0x20, used instead of m_base[2] when set
};
struct Unk_RelocInfo {
    u8 m_0[0x40];
    u8 m_40;
    u8 m_41;
    u16 m_42;
};
struct Unk_RelocResult {
    void *m_start;
    u32 m_flags;
};
#endif
