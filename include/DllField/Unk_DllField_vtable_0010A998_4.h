// shared layout: what a member of Unk_DllField_vtable_0010A998 points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010A998_4_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010A998_4_H

#include "types.h"

struct Unk_main_Heap;
struct Unk_DllField_LytSys;

struct Unk_DllField_vtable_0010A998_4 {
    Unk_DllField_LytSys *m_0;
    Unk_main_Heap *m_4;  // +0x4, the heap (DllField:0x000B0C44, 0x000B06B4)
    u32 m_8;  // +0x8, sharedmint: other game functions
    u8 pad_C[0x4];
    u32 m_10;  // +0x10, sharedmint: other game functions
};

#endif
