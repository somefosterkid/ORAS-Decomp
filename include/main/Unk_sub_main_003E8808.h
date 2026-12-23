#ifndef INCLUDE_UNK_SUB_MAIN_003E8808_H
#define INCLUDE_UNK_SUB_MAIN_003E8808_H
#include "types.h"
#include "HeapNew.h"
#include "CroScene.h"

struct Unk_3FBA_Mgr;

struct Unk_sub_main_003E8808_Names {
    const void *m_0[2];
};

struct Unk_sub_main_003E8808_Data {
    u8 pad_0[0x18];
    Unk_sub_main_003E8808_Names m_18;
};

struct Unk_sub_main_003E8808_Gfx {
    u8 pad_0[0x3c];
    s32 m_3c;
    u8 pad_40[0x68];
    u32 m_a8;
};

struct Unk_sub_main_003E8808_Scene {
    CroScene m_0;
    Unk_main_Heap *m_20;
    Unk_main_Heap *m_24;
    u8 pad_28[0x10];
    Unk_sub_main_003E8808_Gfx *m_38;
    u8 pad_3c[0xc];
};

struct Unk_sub_main_003E8808_Arg0 {
    u8 pad_0[0x18];
    s32 m_18;
    u8 pad_1c[4];
    Unk_sub_main_003E8808_Gfx *m_20;
    u8 pad_24[4];
    u8 m_28;
    u8 pad_29[7];
    u8 m_30[0x240];
    void *m_270;
};

struct Unk_sub_main_003E8808_Arg1 {
    u8 pad_0[0x14];
    CroSceneOwner *m_14;
    Unk_3FBA_Mgr *m_18;
};

#endif
