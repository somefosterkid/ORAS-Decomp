#ifndef UNK_STATELINK_H
#define UNK_STATELINK_H

#include "types.h"

// a small state holder: byte +0x34 is the mode, +0x35 a flag
struct Unk_StateLink {
    u8 m_unk_00[0x34];
    u8 m_mode;
    u8 m_flag;
};

// owner of two links; setting m_40 to zero resets both links to mode 2
struct Unk_StateLinkOwner {
    u8 m_unk_00[0x40];
    u8 m_enabled;
    u8 m_unk_41[3];
    Unk_StateLink *m_link44;
    Unk_StateLink *m_link48;

    void SetEnabled(u8 on);
};

#endif
