#ifndef INCLUDE_DLLBOX_UNK_DLLBOX_0001C0C4_H
#define INCLUDE_DLLBOX_UNK_DLLBOX_0001C0C4_H

#include "types.h"
#include "Vec3.h"
#include "main/Unk_GfxLayer_003643A0.h"
struct Unk_sub_004C8860_Arg0;

struct Unk_main_Heap;

struct Unk_DllBox_Data_00021000 {
    u8 pad_0[0x13C];
    Unk_CameraParam_00364698 m_13C;
};

// the module's scene: the shared layer and 0xC bytes more (0x4C allocated)
struct Unk_DllBox_Scene_0001C0C4 : Unk_GfxLayer_003643A0 {
    u8 unk_40[0xC];
};

struct Unk_DllBox_Part_0001C0C4 {
    u8 pad_0[0x40];
};

struct Unk_DllBox_PartArgs_0001C0C4 {
    u32 m_0;
    Unk_main_Heap *m_4;
    u32 m_8;
    void *m_C;
    void *m_10;
};

struct Unk_DllBox_this_0001C0C4 {
    Unk_sub_004C8860_Arg0 *m_0;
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
