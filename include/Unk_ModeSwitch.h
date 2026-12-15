#ifndef UNK_MODESWITCH_H
#define UNK_MODESWITCH_H

#include "types.h"

// An object that remembers a requested mode (+0xc0) and the last one that was not 2 (+0x14a).
// Names guessed.
struct Unk_ModeSwitch {
    u8 m_unk_0[0xc0];
    s32 m_requested;  // +0xc0
    u8 m_unk_c4[0x86];
    u8 m_lastMode;    // +0x14a
    u8 m_unk_14b[0x121];
    u8 m_suppress;    // +0x26c

    void SetMode(s32 mode, s32 immediate); // code.bin:0021BD3C
    void sub_0021BE0C();                  // a helper of SetMode
};

#endif
