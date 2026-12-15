#ifndef DLLSEQUENCE_UNK_SEQCONTEXT_H
#define DLLSEQUENCE_UNK_SEQCONTEXT_H

#include "Vec3.h"
#include "types.h"

// Shared state of a running sequence. Names are guesses; only the offsets are the game's.
struct Unk_SeqContext {
    u8 m_pad0[0x0C];
    void* m_handle;
    u8 m_pad10[0x54 - 0x10];
    Vec3* m_positions;
};

#endif
