// shared layout: one object of 33 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLKAWAIGARIARRANGE_STRUCT_00000648_H
#define INCLUDE_UNK_DLLKAWAIGARIARRANGE_STRUCT_00000648_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"

struct Unk_main_vtable_005E0DA8;
struct Unk_DllKawaigariArrange_struct_00000648_34;

struct Unk_DllKawaigariArrange_struct_00000648 {
    u8 pad_0[0x8];
    void *m_8;   // +0x8: handed to the object at m_34->m_10 (0x000013B0)
    u32 m_c;
    void *m_10;
    Unk_main_vtable_005E0DA8 *m_14;
    void *m_18;
    u16 m_1c;
    u16 m_1e;
    u16 m_20;
    u16 m_22;
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    Unk_DllKawaigariArrange_struct_00000648_34 *m_34;
    Unk_main_vtable_005DD490 m_38;   // +0x38: the module's heaps, made by 0x000013B0
};

#endif
