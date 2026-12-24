#ifndef INCLUDE_UNK_SUB_MAIN_002F1ED4_H
#define INCLUDE_UNK_SUB_MAIN_002F1ED4_H
#include "types.h"
struct Unk_002F1ED4_Flags {
    s8 m_0;
    s8 m_1;
};
struct Unk_002F1ED4_List {
    u8 pad_0[0x164];
    void **m_164;
    void **m_168;
};
struct Unk_002F1ED4_Desc {
    Unk_002F1ED4_Flags m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    const Unk_002F1ED4_List *m_14;
    s32 m_18;
    s32 m_1C;
};
struct Unk_002F1ED4_Item {
    u8 pad_0[0xc];
    s32 m_C;
};
struct Unk_002F1ED4_Node {
    u32 m_0;
    u32 m_4;
    s32 m_8;
    s32 m_ofsData;
};
struct Unk_002F1ED4_Dict {
    u8 pad_0[0x1c];
    Unk_002F1ED4_Node m_Nodes[1];
};
struct Unk_002F1ED4_Res {
    u8 pad_0[0x28];
    s32 m_28;
    s32 m_ofs2C;
    u8 pad_30[0x84];
    s32 m_B4;
    u8 pad_B8[4];
    s32 m_BC;
    s32 m_ofsC0;
    u8 pad_C4[8];
    s32 m_CC;
};
#endif
