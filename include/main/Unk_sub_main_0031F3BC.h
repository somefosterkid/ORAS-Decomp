#ifndef INCLUDE_UNK_SUB_MAIN_0031F3BC_H
#define INCLUDE_UNK_SUB_MAIN_0031F3BC_H
#include "types.h"

struct Unk_sub_main_0031F3BC_Node {
    u8 unk_0[0x18];
    u8 m_18;
    u8 m_19;
};

struct Unk_sub_main_0031F3BC_Rec {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u8 unk_6[2];
    f32 m_8;
    u8 m_c;
    u8 m_d;
    u8 m_e;
    u8 m_f;
};

struct Unk_sub_main_0031F3BC_Elem {
    u32 m_0;
    Unk_sub_main_0031F3BC_Node *m_4;
    Unk_sub_main_0031F3BC_Node *m_8;
    Unk_sub_main_0031F3BC_Node *m_c;
    u8 m_10[0x8];
    Unk_sub_main_0031F3BC_Rec *m_18;
    s32 m_1c[3];
    u8 unk_28[0x4];
};

struct Unk_sub_main_0031F3BC_Owner {
    u8 unk_0[0x34];
    Unk_sub_main_0031F3BC_Elem *m_34;
    u16 m_38;
};

struct Unk_sub_main_0031F3BC_Out {
    u8 unk_0[8];
    u8 m_8;
    u8 m_9;
    u8 m_a;
    u8 m_b;
    u8 m_c;
    u8 unk_d[3];
    f32 m_10;
    u8 m_14;
    u8 m_15;
    u8 m_16;
    u8 m_17;
    u8 m_18;
    u8 m_19;
    u8 unk_1a[2];
    u8 m_1c;
    u8 unk_1d[3];
};

struct Unk_sub_main_0031F3BC_Work {
    Unk_sub_main_0031F3BC_Out m_0;
    u8 unk_20[0x1c];
    Unk_sub_main_0031F3BC_Out m_3c;
    u8 unk_5c[0x4];
    Unk_sub_main_0031F3BC_Out m_60;
    u8 unk_80[0x28];
};
#endif
