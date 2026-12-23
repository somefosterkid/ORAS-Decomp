#ifndef G6_UNK_SUB_DLLTRADEDEMO_00000C0C_H
#define G6_UNK_SUB_DLLTRADEDEMO_00000C0C_H
#include "types.h"

struct Unk_sub_DllTradeDemo_00000C0C_Arg1 {
    u32 m_0;
    void *m_4;
    void *m_8;
    void *m_c;
    void *m_10;
};

struct Unk_sub_DllTradeDemo_00000C0C_Host {
    u8 m_pad0[0x8];
    void *m_8;
    u8 m_pad1[0x2c];
    void *m_38;
};

struct Unk_sub_DllTradeDemo_00000C0C_Arg0 {
    u8 *m_0;
    void *m_4;
    void *m_8;
    void *m_c;
    Unk_sub_DllTradeDemo_00000C0C_Host *m_10;
    void *m_14;
    void *m_18;
    u8 m_1c[0x18];
    void *m_34;
    u8 m_38[0x8];
    void *m_40;
    u8 m_pad0[0xc];
    u8 m_50[0x4];
};

struct Unk_sub_DllTradeDemo_00000C0C_Named {
    u32 m_0;
    u32 m_4;
};

struct Unk_sub_DllTradeDemo_00000C0C_Holder {
    u8 m_pad0[0x8];
    Unk_sub_DllTradeDemo_00000C0C_Named *m_8;
};

struct Unk_sub_DllTradeDemo_00000C0C_System {
    u8 m_pad0[0x1c];
    Unk_sub_DllTradeDemo_00000C0C_Holder *m_1c;
};

struct Unk_sub_DllTradeDemo_00000C0C_Setup {
    void *m_0;
    void *m_4;
    void *m_8;
    void *m_c;
    void *m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
    void *m_38;
    u32 m_3c;
    Unk_sub_DllTradeDemo_00000C0C_Setup()
    {
        m_0 = 0;
        m_4 = 0;
        m_8 = 0;
        m_c = 0;
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
        m_1c = 0;
        m_20 = 0;
        m_24 = 0;
        m_28 = 0;
        m_2c = 0;
        m_30 = 0;
        m_34 = 0;
        m_38 = 0;
        m_3c = 0;
    }
};

struct Unk_sub_DllTradeDemo_00000C0C_Sequence {
    void *m_0;
    void *m_4;
    void *m_8;
    void *m_c;
    u32 m_10;
    u8 m_pad0[0x10];
    void *m_24;
    void *m_28;
    u8 m_pad1[0x20];
    void *m_4c;
    void *m_50;
    u8 m_pad2[0xa4];
};
#endif
