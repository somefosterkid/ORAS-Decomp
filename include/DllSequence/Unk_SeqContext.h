#ifndef DLLSEQUENCE_UNK_SEQCONTEXT_H
#define DLLSEQUENCE_UNK_SEQCONTEXT_H

#include "Vec3.h"
#include "types.h"

// Shared state of a running sequence. Names are guesses; only the offsets are the game's.
struct Unk_SeqContext {
    u8 m_pad0[0x4];
    s32 m_4;
    s32 m_8;
    void* m_handle;
    u8 m_pad10[0x18 - 0x10];
    u32 m_18;
    u32 m_1c;
    u8 m_pad20[0x54 - 0x20];
    Vec3* m_positions;
    u8 m_pad58[0x64 - 0x58];
    s32 m_64;
    s32 m_68;
    void* m_6c;
    u8 m_pad70[0x80 - 0x70];
    s32 m_80;  // not 0: the particle command starts at rate 0
    u8 m_pad84[0x12c - 0x84];
    void* m_12c;
    u8 m_pad130[0x268 - 0x130];
    s32 m_268;
    u8 m_pad26C[0x2d8 - 0x26c];
    s32 m_2d8;
    u8 m_pad2DC[0x2e8 - 0x2dc];
    void* m_2e8;
};

#endif
