// The player data the profile page shows (code.bin 0x00340E18 and the lines it adds; found by key in 0x00151D10).
// Field names are guesses; offsets are the game's.
#ifndef INCLUDE_MAIN_UNK_MAIN_PROFILEDATA_H
#define INCLUDE_MAIN_UNK_MAIN_PROFILEDATA_H
#include "types.h"
// the part at +8: two names and the flag word
struct Unk_main_ProfilePlayer {
    u16 m_0[13];  // the name 0x00344B7C shows
    u16 m_1a[13];  // a name (0x00340E18)
    u8 pad_34[0x14];
    u32 m_48;  // bits 0x000f0000: read by 0x004E7678; 0x00400000: the partner Pokemon may be shown
};
struct Unk_main_ProfileData {
    u8 pad_0[8];
    Unk_main_ProfilePlayer m_8;
    const Unk_main_ProfilePlayer *GetPlayer() const;  // removed getter: the address of m_8
    const u16 *GetName() const;  // removed getter of m_8.m_1a
    u8 pad_54[0x44];
    u8 m_98;  // +0x98: the first byte of the 0x28-byte record that 0x004E7328 copies out
    u8 pad_99[38];
    u8 m_bf;  // +0xbf: its last byte, 0x6c when the record is there
};
#endif
