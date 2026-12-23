#ifndef UNK_SUB_00364BC0_DESC_H
#define UNK_SUB_00364BC0_DESC_H
#include "types.h"

// 0x4c-byte setup record, two of which 0x00364BC0 hands to 0x0038CDCC
struct Unk_sub_00364BC0_Desc {
    u8 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    void *m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    s32 m_34;
    s32 m_38;
    f32 m_3c;
    f32 m_40;
    s32 m_44;
    s32 m_48;
    Unk_sub_00364BC0_Desc()
        : m_0(2), m_4(0x200), m_8(0x100), m_c(0x8058), m_10(0), m_14(0x20000), m_18(0), m_1c(0), m_20(0),
          m_24(0), m_28(1), m_2c(0x02000000), m_30(0), m_34(0), m_38(1), m_3c(0.0f), m_40(1.0f), m_44(4), m_48(0) {}
};

// 0x18-byte record initialised by 0x003821DC and passed to 0x0038D97C
struct Unk_sub_00364BC0_Params {
    f32 m_0;
    s32 m_4;
    u8 m_8;
    s32 m_c;
    u8 m_10[8];
};

struct Unk_sub_00364BC0_Pair {
    s32 m_0;
    s32 m_4;
};

struct Unk_sub_00364BC0_Src {
    u8 m_pad0[0xc];
    Unk_sub_00364BC0_Pair m_c;
};

struct Unk_sub_00364BC0_Obj {
    u8 m_pad0[0x24];
    u32 m_24;
    u8 m_28;
    u8 m_pad29[0xf];
    void *m_38;
};
#endif
