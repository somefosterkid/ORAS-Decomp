#pragma once
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Btl_Rec38.h"
typedef Unk_DllBattle_PokeParam Btl_Mon;   // old name, kept for drafts in progress


// Battle context that hands out member records by id (guessed).
struct Btl_MonCtx {
    u8 m_unk00[0x20];
    u8 m_20[4];     // handed to f_DllBattle_000D36F8 and its like; its class is not known

    void* GetM20();     // dropped by armlink (src/DllBattle/removed/Btl_MonCtx.cpp)
    Unk_DllBattle_PokeParam* f_DllBattle_00058C4C(u32 monId);
};

// Command record built by f_DllBattle_0006FCC0 (guessed).
struct Btl_Cmd {
    u8 m_unk00[4];
    u8 m_04;
    u8 m_05;
    u16 m_06;
    u8 m_08[4];
    u8 m_0c;
    u8 m_unk0D[9];
    u8 m_16;
    u8 m_17;
};

// Command record carrying a message at +4 (g6t1325: passed to f_DllBattle_00051210 / 000511D8; name guessed).
struct Btl_CmdMsg {
    u8 m_unk00[4];
    u8 m_04[4];  // size a lower bound
};

// Command record with kind, value, two flag bytes and a message at +0x14 (g6t1325: DllBattle:000B066C; name guessed).
struct Btl_CmdNotice {
    u8 m_unk00[4];
    s16 m_04;
    u8 m_unk06[2];
    s32 m_08;
    u8 m_0c;
    u8 m_unk0D[2];
    s8 m_0f;
    u8 m_unk10[4];
    u8 m_14[4];  // size a lower bound
};

// Pending-request record: flag + value (guessed).
struct Btl_Pending {
    u32 m_flag;
    u32 m_value;

    void Fire(u32 ctx);
};
