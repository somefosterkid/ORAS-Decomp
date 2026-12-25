// The player data the profile page shows (code.bin 0x00340E18 and the lines it adds; found by key in 0x00151D10).
// Field names are guesses; offsets are the game's.
#ifndef INCLUDE_MAIN_UNK_MAIN_PROFILEDATA_H
#define INCLUDE_MAIN_UNK_MAIN_PROFILEDATA_H
#include "types.h"
struct Unk_main_ProfileData {
    u8 pad_0[34];
    u16 m_22[13];  // a name (0x00340E18)
    const u16 *GetName() const;  // removed getter of m_22
    u8 pad_3c[92];
    u8 m_98;  // +0x98: the first byte of the 0x28-byte record that 0x004E7328 copies out
    u8 pad_99[38];
    u8 m_bf;  // +0xbf: its last byte, 0x6c when the record is there
};
#endif
