#ifndef DLLBATTLE_BTLMISCSMALL_H
#define DLLBATTLE_BTLMISCSMALL_H

#include "types.h"
#include "DllBattle/BtlXform.h"

// Names and layouts guessed from how the functions use them.

// Two bit sets stored in one record (v1.4 DllBattle 0005xxxx users): flags at +0x166 and +0x169.
struct Unk_DllBattle_BitSets {
    u8 unk_0[0x166];
    u8 m_flagsA[3];
    u8 m_flagsB[3];
    bool testA(u32 i) const;
    bool testB(u32 i) const;
};

struct Unk_DllBattle_Target1e4 {
    u8 unk_0[0x1e4];
    BtlVec3 m_pos;
};

struct Unk_DllBattle_Holder2b0 {
    u8 unk_0[0x2b0];
    Unk_DllBattle_Target1e4 *m_target;
    void copyPos(const BtlVec3 *v);
};

#include "proto/sub_003B4B88.h"

struct Unk_DllBattle_Countdown {
    void *m_owner;
    u8 unk_4[0xc];
    u16 m_count;
    void tick(u32 n);
};

u8 f_DllBattle_0004F594(u32 a, u32 b);

#endif
