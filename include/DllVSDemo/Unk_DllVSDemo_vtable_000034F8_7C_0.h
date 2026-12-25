// shared layout: what a member of Unk_DllVSDemo_vtable_000034F8 points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_DLLVSDEMO_VTABLE_000034F8_7C_0_H
#define INCLUDE_UNK_DLLVSDEMO_VTABLE_000034F8_7C_0_H

#include "types.h"

struct Unk_DllVSDemo_vtable_000034F8_7C_0 {
    s32 (*m_0)(struct Unk_DllVSDemo_vtable_000034F8_7C *, s32, s32);  // +0x0 (0x2A2C)
    u8 pad_4[0x4];
    s32 (*m_8)(...);  // +0x8, landlint_m2c owner fold
    u8 pad_C[0xc];
    s32 (*m_18)(...);
};

#endif
