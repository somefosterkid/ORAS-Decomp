#ifndef UNK_DLLCONTESTPHOTO_000007D0_H
#define UNK_DLLCONTESTPHOTO_000007D0_H

#include "types.h"
#include "Unk_Rec12_DllContestPhoto_00000458.h"

struct Unk_DllContestPhoto_7D0_Self {
    u8 m_0[0x74];
    s32 m_74[2];
    u8 m_7C;
    u8 m_7D[7];
    void *m_84;
    void *m_88;
};

struct Unk_DllContestPhoto_7D0_Env {
    s32 m_0;
    void *m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
};

struct Unk_DllContestPhoto_7D0_Entry {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
};

struct Unk_DllContestPhoto_7D0_Bss {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_C[5];
    Unk_DllContestPhoto_7D0_Entry m_20[3];
};

struct Unk_DllContestPhoto_7D0_Xform {
    Unk_Rec12_DllContestPhoto_00000458 m_0;
    f32 m_C;
    f32 m_10;
    Unk_Rec12_DllContestPhoto_00000458 m_14;
};

struct Unk_DllContestPhoto_7D0_Rect {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
};

struct Unk_DllContestPhoto_7D0_Pair {
    s32 m_0;
    s32 m_4;
};

struct Unk_DllContestPhoto_7D0_Param {
    void *m_0;
    s32 m_4;
    const void *m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1C;
    f32 m_20;
    f32 m_24;
    f32 m_28;
    s32 m_2C[4];
    s32 m_3C;
    s32 m_40;
    void *m_44;
    s32 m_48;
    void *m_4C;
    void *m_50;
};

struct Unk_DllContestPhoto_7D0_Obj18 {
    u8 m_0[0x18];
};

struct Unk_DllContestPhoto_7D0_ObjE0 {
    u8 m_0[0xE0];
};

#endif
