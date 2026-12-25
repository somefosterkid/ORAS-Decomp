// shared layout: what a member of Unk_DllUSSecretBase_vtable_00012FA4 points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_DLLUSSECRETBASE_VTABLE_00012FA4_44_0_H
#define INCLUDE_UNK_DLLUSSECRETBASE_VTABLE_00012FA4_44_0_H

#include "types.h"
struct Unk_SBOwner0;
struct Unk_SBOwner1;
class Unk_sub_00374E7C;
struct Unk_SBCount;

struct Unk_DllUSSecretBase_vtable_00012FA4_44_0 {
    u8 pad_0[0x40];
    void (*m_40)(void *, u32);  // +0x40, landlint_m2c owner fold
    u8 pad_44[0x4];
    s32 (*m_48)(void *, s32);  // +0x48, landlint_m2c owner fold
    u8 pad_4C[0x80];
    void (*m_cc)(void *, u32);
    u8 pad_D0[24];
    void (*m_e8)(void *, u32);
    void (*m_ec)(void *, u32, f32, f32);
    u8 pad_F0[0x14];
    void (*m_104)(void *, Unk_SBOwner0 *, Unk_SBOwner1 *, Unk_sub_00374E7C *, u32, Unk_SBCount *);
};

#endif
