#ifndef DLLBATTLE_UNK_DLLBATTLE_00025C6C_H
#define DLLBATTLE_UNK_DLLBATTLE_00025C6C_H
#include "types.h"
#include "DllBattle/CmdPacketBuf.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"

struct Unk_DllBattle_Mon25C6C {
    u8 m_0[0x19];
    u8 m_19;
};

struct Unk_DllBattle_MonTable25C6C {
    u8 m_0[0x84];
    Unk_DllBattle_Mon25C6C *m_84[24];
};

struct Unk_DllBattle_MonList25C6C {
    Unk_DllBattle_Mon25C6C *m_0[10];
    u8 m_28[0x46];
    u8 m_6E;
    u8 m_6F;
    u8 m_70;
    u8 m_71;
};

struct Unk_DllBattle_RecFields25C6C {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5_0 : 1;
    u8 m_5_1 : 1;
    u32 m_8;
};

struct Unk_DllBattle_RecRaw25C6C {
    f32 x;
    f32 y;
    f32 z;
};

union Unk_DllBattle_Rec25C6C {
    Unk_DllBattle_RecFields25C6C f;
    Unk_DllBattle_RecRaw25C6C raw;
};

struct Unk_DllBattle_Set25C6C {
    u8 m_0;
};

struct Unk_DllBattle_Flow25C6C {
    u8 m_0[8];
    Unk_DllBattle_MonTable25C6C *m_8;
    CmdPacketBuf *m_C;
    u8 m_10[0xDA4];
    Unk_DllBattle_Rec25C6C *m_DB4;
    u8 m_DB8[0x454];
    Unk_DllBattle_EntryList10 m_120C;
    u8 m_122A[0x36];
    Unk_DllBattle_MonList25C6C *m_1260;
    u8 m_1264[4];
    Unk_DllBattle_MonList25C6C *m_1268;
    u8 m_126C[0x30F4];
    Unk_DllBattle_Set25C6C m_4360;
};

struct Unk_DllBattle_Cmd25C6C {
    u8 m_0[4];
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
    u16 m_8;
};
#endif
