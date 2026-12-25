// shared layout: one object of 0 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLFIELD_STRUCT_00094C64_80_0_H
#define INCLUDE_UNK_DLLFIELD_STRUCT_00094C64_80_0_H

#include "types.h"

struct Unk_SBOwner0;
class Unk_SBPartAnim;
class Unk_sub_00374E7C;
struct Unk_SBCount;

struct Unk_DllField_struct_00094C64_80_0 {
    u8 pad_0[0x48];
    s32 (*m_48)(u8 **, s32);
    u8 pad_4C[0x88];
    s32 (*m_d4)(u8 **, s32, f32);
    u8 pad_D8[0x2c];
    void (*m_104)(u8 **, Unk_SBOwner0 *, Unk_SBOwner0 *, Unk_sub_00374E7C *, u32, Unk_SBCount *);
    s32 (*m_108)(u8 **, Unk_SBOwner0 *, Unk_SBPartAnim *, s32, s32, s32, s32);
};

#endif
