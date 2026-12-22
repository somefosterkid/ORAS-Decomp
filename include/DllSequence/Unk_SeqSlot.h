#ifndef DLLSEQUENCE_UNK_SEQSLOT_H
#define DLLSEQUENCE_UNK_SEQSLOT_H

#include "types.h"

// One 0x18-byte slot of a sequence's command table. Names are guesses; only the size and the
// pointer at +0x0C are the game's.
struct Unk_SeqSlot {
    u8 m_pad0[0x0C];
    void* m_owner;
    void* m_particle;  // +0x10, set by the particle command
    u8 m_pad14[0x18 - 0x14];
};

#endif
