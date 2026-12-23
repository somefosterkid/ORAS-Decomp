#ifndef INCLUDE_MAIN_UNK_SAVEBLOCK_001FDD38_H
#define INCLUDE_MAIN_UNK_SAVEBLOCK_001FDD38_H
#include "types.h"
// Names are guesses; offsets are the game's.
struct Unk_Date_001FDD38 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};
// the 0x60 byte block kept at +0x19c of Unk_main_vtable_005D4C40
struct Unk_SaveBlock_001FDD38 {
    u8 unk_0[8];
    u32 m_8;                  // +0x08
    u8 unk_C[0x28];
    Unk_Date_001FDD38 m_34;   // +0x34
    u8 m_40;                  // +0x40
    u8 m_41;                  // +0x41
    u8 unk_42[0x1e];
};
#endif
