#ifndef DLLSEQUENCE_UNK_SEQSLOT_H
#define DLLSEQUENCE_UNK_SEQSLOT_H

#include "Vec3.h"
#include "types.h"

struct Unk_SeqActor;
struct Unk_SeqShadow10610;

// The object a slot plays with (+0xc of the slot). Only the offsets are the game's.
struct Unk_SeqSlotObj {
    u8 pad_0[0x1d4];
    Unk_SeqShadow10610 *m_1d4;  // g6t3021: told the position's height when a move command ends
    u8 pad_1d8[0x228 - 0x1d8];
    Vec3 m_228;
    u8 pad_234[0x240 - 0x234];
    Vec3 m_240;
    Vec3 m_24c;
    u8 pad_258[0x337 - 0x258];
    u8 m_337;     // g6t3021: set with m_228
    u8 pad_338[0x3ec - 0x338];
    u32 m_3ec;
};

// Entry of the slot table of a running sequence (0x18 bytes in the 32-bit game). Names are guesses.
struct Unk_SeqSlot {
    void *m_0;
    Unk_SeqActor *m_4;
    void *m_8;  // the created model
    Unk_SeqSlotObj *m_c;
    void *m_particle;  // +0x10, set by the particle command
    s32 m_14;
};

#endif
