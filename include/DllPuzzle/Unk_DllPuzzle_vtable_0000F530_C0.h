// shared layout: what a member of Unk_DllPuzzle_vtable_0000F530 points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_DLLPUZZLE_VTABLE_0000F530_C0_H
#define INCLUDE_UNK_DLLPUZZLE_VTABLE_0000F530_C0_H

#include "types.h"
struct Unk_DllSangoZukan_29CF4_Model;
struct Unk_DllSangoZukan_29CF4_Source;
struct Unk_0046C7C4_Obj;

struct Unk_DllPuzzle_vtable_0000F530_C0 {
    u8 pad_0[20];
    s32 m_14;
    u8 pad_18[0x10];
    Unk_0046C7C4_Obj *m_28;
    u8 pad_2c[0x4];
    Unk_DllSangoZukan_29CF4_Model *m_30;  // +0x30, sharedmint: other game functions
    Unk_DllSangoZukan_29CF4_Source *m_34;  // +0x34, sharedmint: other game functions
    u8 pad_38[0x4];
    s32 m_3c;
};

#endif
