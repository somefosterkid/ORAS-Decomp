// shared layout: what a member of Unk_DllBox_struct_00000A2C points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_DLLBOX_STRUCT_00000A2C_50_H
#define INCLUDE_UNK_DLLBOX_STRUCT_00000A2C_50_H

#include "types.h"
#include "DllBox/Unk_DllBox_struct_00000A2C_50_0.h"
struct Unk_DllBox_struct_00000A2C_50_4;

struct Unk_DllBox_struct_00000A2C_50 {
    Unk_DllBox_struct_00000A2C_50_0 *m_0;
    Unk_DllBox_struct_00000A2C_50_4 *m_4;  // +0x4, sharedmint: other game functions
    u8 m_8;
    u8 pad_9[0x4f3];
    u8 m_4fc;  // +0x4fc, sharedmint: other game functions
    u8 m_4fd;  // +0x4fd, sharedmint: other game functions
    u8 m_4fe;  // +0x4fe, sharedmint: other game functions
    u8 m_4ff;  // +0x4ff, sharedmint: other game functions
    u8 m_500;  // +0x500, sharedmint: other game functions
    u8 m_501;  // +0x501, sharedmint: other game functions
    u8 pad_502[0x2];
    u8 m_504;
    u8 pad_505[27];
    s32 m_520;
    u8 pad_524[0x2];
    u16 m_526;  // +0x526, landlint_m2c owner fold
    u8 pad_528[0xc];
    u8 m_534;
    u8 pad_535[35];
    s32 m_558;
    s32 m_55c;  // +0x55c, landlint 1114C
    s32 m_560;  // +0x560, landlint_m2c owner fold
};

#endif
