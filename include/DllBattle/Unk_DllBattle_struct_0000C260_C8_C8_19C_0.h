// shared layout: what a member of Unk_DllBattle_struct_0000C260_C8_C8_19C points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_DLLBATTLE_STRUCT_0000C260_C8_C8_19C_0_H
#define INCLUDE_UNK_DLLBATTLE_STRUCT_0000C260_C8_C8_19C_0_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_0000C260_C8_C8_19C_0_0.h"

struct Unk_DllBattle_struct_0000C260_C8_C8_19C_0 {
    Unk_DllBattle_struct_0000C260_C8_C8_19C_0_0 *m_0;
    u8 pad_4[0xa8];
    void *m_ac;  // +0xac, sharedmint: other game functions
    u8 pad_B0[0x78];
    s32 m_128;
    u8 pad_12C[0xc0];
    u32 m_1ec;  // +0x1ec, sharedmint: other game functions
    u8 pad_1F0[0x73];
    u8 m_263;  // +0x263, sharedmint: other game functions
    u8 pad_264[0x3];
};

#endif
