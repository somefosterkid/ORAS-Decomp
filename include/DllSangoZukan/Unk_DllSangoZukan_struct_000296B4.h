// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLSANGOZUKAN_STRUCT_000296B4_H
#define INCLUDE_UNK_DLLSANGOZUKAN_STRUCT_000296B4_H

#include "types.h"

struct Unk_main_Heap;
class Unk_DllSangoZukan_vtable_00031248;
class Unk_DllSangoZukan_vtable_0003126C;
struct Unk_DllSangoZukan_struct_000296B4_40;

struct Unk_DllSangoZukan_struct_000296B4 {
    u8 pad_0[0x4];
    Unk_main_Heap *m_4;
    u8 pad_8[0x8];
    s32 m_10;  // +0x10, the screen handed to the layout calls
    u8 pad_14[0x4];
    void *m_18;
    void *m_1c;
    Unk_DllSangoZukan_vtable_00031248 *m_20;  // head of the two callback slots at +0x20/+0x28
    Unk_DllSangoZukan_vtable_00031248 *m_24;
    Unk_DllSangoZukan_vtable_0003126C *m_28;
    Unk_DllSangoZukan_vtable_0003126C *m_2c;
    u8 pad_30[0x8];
    s32 m_38;  // +0x38, landlint_m2c owner fold
    u8 pad_3C[0x4];
    Unk_DllSangoZukan_struct_000296B4_40 *m_40;
    u8 pad_44[0xc];
    s32 m_50;  // +0x50, landlint_m2c owner fold
    u8 pad_54[0x8];
    s32 m_5c[5];  // +0x5c, landlint_m2c owner fold
    s32 m_70;  // +0x70, landlint_m2c owner fold
    s32 m_74;  // +0x74, landlint_m2c owner fold
};

#endif
