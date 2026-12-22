#ifndef INCLUDE_MAIN_UNK_MAIN_00382CA4_H
#define INCLUDE_MAIN_UNK_MAIN_00382CA4_H

#include "types.h"
#include "HeapNew.h"
#include "main/Unk_sub_main_00167A7C_Arg0.h"

struct Unk_Node_00382CA4 {
    u8 pad_0[4];
    u8 m_4;
    u8 pad_5[0x3B];
};

struct Unk_NodeTable_00382CA4 {
    Unk_Node_00382CA4 *m_0;
    u16 m_4;
};

struct Unk_Model_00382CA4 {
    u8 pad_0[8];
    Unk_NodeTable_00382CA4 *m_8;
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

struct Unk_System_006173F0 {
    u8 pad_0[0xD0];
    void *m_D0;
};

static inline Unk_Node_00382CA4 *Unk_FindNode_00382CA4(const Unk_NodeTable_00382CA4 *t, u32 i) {
    if (i < t->m_4) {
        Unk_Node_00382CA4 *n = &t->m_0[i];
        if (n->m_4) {
            return n;
        }
    }
    return 0;
}

#endif
