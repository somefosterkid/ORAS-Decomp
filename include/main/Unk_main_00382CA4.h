#ifndef INCLUDE_MAIN_UNK_MAIN_00382CA4_H
#define INCLUDE_MAIN_UNK_MAIN_00382CA4_H

#include "types.h"
#include "HeapNew.h"
#include "main/Unk_sub_main_00167A7C_Arg0.h"

struct Unk_QuadImageList;

struct Unk_Model_00382CA4 {
    u8 pad_0[8];
    Unk_QuadImageList *m_8;
    u8 pad_C[0x28 - 0xC];
    u32 m_28;
    u32 m_2C;
};

struct Unk_Source_00382CA4 {
    u8 pad_0[0x178];
    Unk_Model_00382CA4 *m_178;
};

struct Unk_Info_00382CA4 {
    u8 pad_0[0x14];
    s32 m_14;
    s32 m_18;
};

class Unk_Desc_00382CA4 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual const Unk_Info_00382CA4 *GetInfo();
};

struct Unk_Pane_00382CA4 {
    u8 pad_0[0x1C];
    Unk_Desc_00382CA4 *m_1C;
    u8 pad_20[0x20];
};

struct Unk_Owner_00382CA4 {
    Unk_Pane_00382CA4 *m_0;
    Unk_Pane_00382CA4 *m_4;
    Unk_Pane_00382CA4 *m_8;
    u8 pad_C[0x18 - 0xC];
    Unk_Source_00382CA4 *m_18;
    s32 m_1C;
};

struct Unk_Env_00382CA4 {
    u8 pad_0[4];
    Unk_main_Heap *m_4;
};

#endif
