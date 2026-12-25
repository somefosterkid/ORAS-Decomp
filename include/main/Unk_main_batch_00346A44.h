#ifndef INCLUDE_MAIN_UNK_MAIN_BATCH_00346A44_H
#define INCLUDE_MAIN_UNK_MAIN_BATCH_00346A44_H
#include "types.h"
#include "HeapNew.h"
// g6t4613: objects the batch 0x00346A44..0x0035E618 reads; only the fields the code touches are named
struct Unk_main_Item_0035113C {
    u8 unk_0[0x2c];
    s32 m_2c;
    u8 m_30;
    u8 m_31;
    u8 m_32;
};
struct Unk_main_Sel_0035113C {
    u8 unk_0[0xc];
    Unk_main_Item_0035113C *m_c;
    u8 unk_10;
    u8 m_11;
    u8 unk_12[2];
    Unk_main_Item_0035113C *m_14;
    s32 m_18;
};
struct Unk_main_Obj_0035113C {
    u8 unk_0[0xc];
    Unk_main_Sel_0035113C *m_c;
};
struct Unk_main_Event_0035113C {
    u8 unk_0[8];
    Unk_main_Item_0035113C *m_8;
    s32 m_c;
    s8 m_10;
};
// request of sub_main_0046CB34
struct Unk_main_Req_0046CB34 {
    s32 m_0;
    u8 m_4;
    s32 m_8;
    u8 m_c;
    u8 m_d;
    u8 m_e;
    u8 m_f;
    u8 m_10;
    u8 m_11;
    s32 m_14;
    Unk_main_Heap *m_18;
    s32 m_1c;
    s32 m_20;
    u8 m_24;
    s32 m_28;
    u8 m_2c;
    s32 m_30;
    s32 m_34;
    u8 m_38;
};

#endif
