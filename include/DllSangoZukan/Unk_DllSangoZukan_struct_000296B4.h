// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLSANGOZUKAN_STRUCT_000296B4_H
#define INCLUDE_UNK_DLLSANGOZUKAN_STRUCT_000296B4_H

#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Parts.h"

struct Unk_main_Heap;
class Unk_DllSangoZukan_vtable_00031248;
class Unk_DllSangoZukan_vtable_0003126C;
struct Unk_DllSangoZukan_struct_000296B4_40;

// the object at +0x38: +0x48 of it is read
struct Unk_DllSangoZukan_Part38Data {
    u8 unk_0[0x10f0];
    void *m_10f0;
    u8 unk_10f4[0x4];
    void *m_10f8;
};

struct Unk_DllSangoZukan_Part38 {
    virtual ~Unk_DllSangoZukan_Part38();
    u8 unk_4[0x44];
    Unk_DllSangoZukan_Part38Data *m_48;
};

// the object at +0x34: a destructor at 0x00000EB0, no vtable
struct Unk_DllSangoZukan_Part34;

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
    u8 pad_30[0x1];
    u8 m_31;  // +0x31: the page mode
    u8 pad_32[0x2];
    Unk_DllSangoZukan_Part34 *m_34;
    Unk_DllSangoZukan_Part38 *m_38;
    Unk_DllSangoZukan_Deletable *m_3c;
    Unk_DllSangoZukan_struct_000296B4_40 *m_40;
    u8 pad_44[0x4];
    Unk_DllSangoZukan_Deletable *m_48;
    Unk_DllSangoZukan_Deletable *m_4c;
    s32 m_50;  // +0x50, landlint_m2c owner fold
    u8 pad_54[0x8];
    s32 m_5c[5];  // +0x5c, landlint_m2c owner fold
    s32 m_70;  // +0x70, landlint_m2c owner fold
    s32 m_74;  // +0x74, landlint_m2c owner fold
};

#endif
