#pragma once
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
typedef Unk_DllBattle_PokeParam Btl_Mon;   // old name, kept for drafts in progress


// Battle context that hands out member records by id (guessed).
struct Btl_MonCtx {
    u8 m_unk00[0x20];
    u8 m_20[4];     // handed to f_DllBattle_000D36F8 and its like; its class is not known

    void* GetM20();     // dropped by armlink (src/DllBattle/removed/Btl_MonCtx.cpp)
    Unk_DllBattle_PokeParam* f_DllBattle_00058C4C(u32 monId);
};

// The source of an event: an ability, item, move or field effect; m_38 is its number (guessed).
struct Btl_Rec38 {
    u8 m_unk00[0xc];
    void (*m_0c)();    // a callback, set with SetM0c
    u8 m_unk10[0x28];
    u16 m_38;
    u8 m_3a;
    u8 m_3b;
    // g6t294: out of line in its own file (src/DllBattle/removed/): armlink inlined every call (73 'mov r0, rX;
    // ldrh r0, [r0, #0x38]' sites) and dropped the body, so callers must call it, not read m_38
    u16 GetM38() const;
    u8 GetM3b() const;
    void SetM0c(void (*callback)());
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
