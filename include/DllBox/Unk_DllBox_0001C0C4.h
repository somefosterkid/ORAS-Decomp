#ifndef INCLUDE_DLLBOX_UNK_DLLBOX_0001C0C4_H
#define INCLUDE_DLLBOX_UNK_DLLBOX_0001C0C4_H

#include "types.h"
#include "Vec3.h"

struct Unk_main_Heap;

// The 0x34-byte record handed to sub_DllBox_00000828; its defaults are a module constant.
struct Unk_DllBox_Params_0001C0C4 {
    Vec3 m_0;
    Vec3 m_C;
    f32 m_18;
    f32 m_1C;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2C;
    bool m_30;
};

struct Unk_DllBox_Data_00021000 {
    u8 pad_0[0x13C];
    Unk_DllBox_Params_0001C0C4 m_13C;
};

struct Unk_DllBox_Scene_0001C0C4 {
    u8 pad_0[0x4C];
};

struct Unk_DllBox_Part_0001C0C4 {
    u8 pad_0[0x40];
};

struct Unk_DllBox_HeapArgs_0001C0C4 {
    u32 m_0;
    Unk_main_Heap *m_4;
};

struct Unk_DllBox_PartArgs_0001C0C4 {
    u32 m_0;
    Unk_main_Heap *m_4;
    u32 m_8;
    void *m_C;
    void *m_10;
};

struct Unk_DllBox_this_0001C0C4 {
    void *m_0;
    u32 m_4;
    Unk_DllBox_Scene_0001C0C4 *m_8;
    u8 pad_C[0x1C - 0xC];
    Unk_DllBox_Part_0001C0C4 *m_1C;
    u16 m_20;
    u8 m_22;
    u8 m_23;
    u8 m_24;
    u8 m_25;
    u32 m_28;
};

#endif
