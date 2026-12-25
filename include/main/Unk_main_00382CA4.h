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
    Unk_Pane_00382CA4 *m_C[3];
    Unk_Source_00382CA4 *m_18;
    s32 m_1C;
    u8 pad_20[4];
    u8 m_24;
    f32 m_28;
    f32 m_2C;
    s32 m_30;
    struct Unk_Slot {
        u8 pad_0[8];
        s32 m_8;
    } m_34[3];
    f32 m_58;

    // the state of a freshly allocated owner (code.bin 0x0038EC20)
    void Init() {
        m_18 = 0;
        m_24 = 0;
        m_58 = 1.0f;
        m_0 = 0;
        m_C[0] = 0;
        m_4 = 0;
        m_C[1] = 0;
        m_8 = 0;
        m_C[2] = 0;
        m_1C = 0;
        m_34[0].m_8 = 0;
        m_34[1].m_8 = 0;
        m_34[2].m_8 = 0;
        const f32 width = 50.0f;
        m_30 = 1;
        f32 *scale = &m_28;  // m_28 and m_2C are stored one by one
        scale[0] = width;
        scale[1] = 1.0f;
    }
};

struct Unk_Screen_0037F550;

// the object that creates the owner on first use (code.bin 0x0038EC20); name guessed
struct Unk_Self_0038EC20 {
    u8 pad_0[0x48];
    Unk_Screen_0037F550 *m_48;
    u8 pad_4C[4];
    Unk_Owner_00382CA4 *m_50;
};

struct Unk_Env_00382CA4 {
    u8 pad_0[4];
    Unk_main_Heap *m_4;
};

#endif
