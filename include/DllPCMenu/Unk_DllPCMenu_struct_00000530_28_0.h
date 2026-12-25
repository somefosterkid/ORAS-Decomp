// shared layout: what a member of Unk_DllPCMenu_struct_00000530 points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_DLLPCMENU_STRUCT_00000530_28_0_H
#define INCLUDE_UNK_DLLPCMENU_STRUCT_00000530_28_0_H

#include "types.h"

struct Unk_DllPCMenu_struct_00000530_28_0_18;

struct Unk_DllPCMenu_struct_00000530_28_0 {
    u8 pad_0[4];
    u32 m_4;
    u32 m_8;
    s32 m_c;  // +0xc, landlint_m2c owner fold
    u8 pad_10[0x8];
    Unk_DllPCMenu_struct_00000530_28_0_18 *m_18;  // +0x18, the polymorphic object the owner deletes first (DllPCMenu:0x00001EC8)
};

#endif
