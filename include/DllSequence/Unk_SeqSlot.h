#ifndef DLLSEQUENCE_UNK_SEQSLOT_H
#define DLLSEQUENCE_UNK_SEQSLOT_H

#include "Vec3.h"
#include "types.h"

struct Unk_SeqActor;
struct Unk_SeqShadow10610;
class Unk_main_ToggleIface;
class Unk_main_vtable_005DED90;
struct Unk_main_flow_003C4BEC_A0;

// The object a slot plays with (+0xc of the slot). Only the offsets are the game's.
struct Unk_SeqSlotObj {
    u8 pad_0[0x20];
    Unk_main_vtable_005DED90 *m_20;  // +0x20
    u8 pad_24[0x1d0 - 0x24];
    Unk_main_ToggleIface *m_1d0;
    Unk_SeqShadow10610 *m_1d4;  // g6t3021: told the position's height when a move command ends
    u8 pad_1d8[0x1dc - 0x1d8];
    Unk_main_ToggleIface *m_1dc;
    u8 pad_1e0[0x1e4 - 0x1e0];
    Unk_main_ToggleIface *m_1e4;
    u8 pad_1e8[0x228 - 0x1e8];
    Vec3 m_228;
    u8 pad_234[0x240 - 0x234];
    Vec3 m_240;
    Vec3 m_24c;
    u8 pad_258[0x337 - 0x258];
    u8 m_337;     // g6t3021: set with m_228
    u8 pad_338[0x33a - 0x338];
    u8 m_33a;
    u8 pad_33b[0x341 - 0x33b];
    s8 m_341;
    u8 pad_342[0x351 - 0x342];
    s8 m_351;
    s8 m_352;
    u8 pad_353[0x3ec - 0x353];
    u32 m_3ec;
    u8 pad_3f0[0x420 - 0x3f0];
    u8 m_420;
    u8 pad_421[0x428 - 0x421];
    Unk_main_flow_003C4BEC_A0 *m_428;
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
