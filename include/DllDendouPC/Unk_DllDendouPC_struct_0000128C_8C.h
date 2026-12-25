// shared layout: what a member of Unk_DllDendouPC_struct_0000128C points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_DLLDENDOUPC_STRUCT_0000128C_8C_H
#define INCLUDE_UNK_DLLDENDOUPC_STRUCT_0000128C_8C_H

#include "types.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_0000128C_8C_0.h"

struct Unk_ZukanHelper68;
struct Unk_main_00470D4C;

struct Unk_DllDendouPC_struct_0000128C_8C {
    Unk_DllDendouPC_struct_0000128C_8C_0 *m_0;
    u8 pad_4[0xc];
    u32 m_10;  // +0x10, sharedmint: other game functions
    Unk_ZukanHelper68 *m_14;  // +0x14, sharedmint: other game functions
    u8 pad_18[0x8];
    f32 m_20;  // +0x20, sharedmint: other game functions
    Unk_main_00470D4C *m_24;  // +0x24, DllDendouPC:00002088
    u8 m_28;  // +0x28, sharedmint: other game functions
    u8 m_29;  // +0x29, sharedmint: other game functions
    u8 m_2a;  // +0x2a, sharedmint: other game functions
    s8 m_2b;
    u8 pad_2C[0x1];
    u8 pad_2D[0x1];
    u8 pad_2E[0x1];
};

#endif
