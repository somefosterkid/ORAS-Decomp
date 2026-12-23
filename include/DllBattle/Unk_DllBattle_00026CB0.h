#ifndef UNK_DLLBATTLE_00026CB0_H
#define UNK_DLLBATTLE_00026CB0_H
#include "types.h"
struct CmdPacketBuf;
struct Unk_DllBattle_00026CB0_Waza;
struct Unk_DllBattle_00026CB0_Damage;

struct Unk_DllBattle_00026CB0_Poke {
    u8 unk_0[0x19];
    u8 m_19;
};

struct Unk_DllBattle_00026CB0_Set {
    Unk_DllBattle_00026CB0_Poke *m_0[10];
    u8 unk_28[0x46];
    u8 m_6e;
    u8 m_6f;
};

struct Unk_DllBattle_00026CB0_Record {
    u8 unk_0[0x1C8D4];
    u8 m_1c8d4[4];
};

struct Unk_DllBattle_00026CB0_Holder {
    Unk_DllBattle_00026CB0_Record *m_0;
};

struct Unk_DllBattle_00026CB0_Main {
    u8 unk_0[0x4B];
    u8 m_4b;
    u8 unk_4c[0x30];
    Unk_DllBattle_00026CB0_Holder *m_7c;
};

struct Unk_DllBattle_00026CB0_Server {
    u8 unk_0[0x10];
    Unk_DllBattle_00026CB0_Main *m_10;
    u8 unk_14[0x801];
    u8 m_815;
};

struct Unk_DllBattle_00026CB0_Flow {
    u8 unk_0[4];
    Unk_DllBattle_00026CB0_Server *m_4;
    u8 unk_8[4];
    CmdPacketBuf *m_c;
    u8 unk_10[0xDA8];
    u32 m_db8;
    u8 unk_dbc[0x49C];
    Unk_DllBattle_00026CB0_Set *m_1258;
    Unk_DllBattle_00026CB0_Set *m_125c;
    u8 unk_1260[0xC];
    Unk_DllBattle_00026CB0_Damage *m_126c;
    Unk_DllBattle_00026CB0_Damage *m_1270;
    u8 unk_1274[0x33F4];
    u8 m_4668[4];
};

union Unk_DllBattle_00026CB0_Desc {
    u32 raw;
    struct {
        u32 m_0 : 1;
        u32 m_1 : 1;
    } bits;
};
#endif
