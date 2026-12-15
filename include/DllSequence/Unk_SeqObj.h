#ifndef DLLSEQUENCE_UNK_SEQOBJ_H
#define DLLSEQUENCE_UNK_SEQOBJ_H

#include "types.h"

// The struct and field names are guesses; only the offsets (+0x2C to +0x6C, 4 bytes each) are the game's.
struct Unk_SeqObj {
    u8 m_pad0[0x2C];
    u32 m_field2C;
    u32 m_field30;
    u32 m_field34;
    u32 m_field38;
    u32 m_field3C;
    u32 m_field40;
    u32 m_field44;
    u32 m_field48;
    u32 m_field4C;
    u32 m_field50;
    u32 m_field54;
    u32 m_field58;
    u32 m_field5C;
    u32 m_field60;
    u32 m_field64;
    u32 m_field68;
    u32 m_field6C;
};

#endif
