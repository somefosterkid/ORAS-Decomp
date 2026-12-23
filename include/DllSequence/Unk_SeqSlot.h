#ifndef DLLSEQUENCE_UNK_SEQSLOT_H
#define DLLSEQUENCE_UNK_SEQSLOT_H

#include "types.h"

// The object a slot plays with (+0xc of the slot). Only the offset is the game's.
struct Unk_SeqSlotObj {
    u8 pad_0[0x3ec];
    u32 m_3ec;
};

// Entry of the slot table of a running sequence (0x18 bytes in the 32-bit game). Names are guesses.
struct Unk_SeqSlot {
    void *m_0;
    u8 pad_4[0x4];
    void *m_8;  // the created model
    Unk_SeqSlotObj *m_c;
    void *m_particle;  // +0x10, set by the particle command
    s32 m_14;
};

#endif
