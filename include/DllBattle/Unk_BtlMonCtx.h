#pragma once
#include "types.h"

// Battle party member record (guessed layout).
struct Btl_Mon {
    u32 m_00;
    u8 m_unk04[8];
    u16 m_0c;
    u8 m_unk0E[2];
    u16 m_10;
    u16 m_12;
    u8 m_unk14[5];
    u8 m_19;
    // g6t1092: out of line in src/DllBattle/removed/Btl_Mon.cpp: armlink inlined each call ("mov r0, rX; ldrh r0, [r0, #0xc]") and dropped the body
    u16 GetM0c() const;
    u16 GetM12() const;
};

// Battle context that hands out member records by id (guessed).
struct Btl_MonCtx {
    Btl_Mon* f_DllBattle_00058C4C(u32 monId);
};

// Record holding a u16 at 0x38 (guessed).
struct Btl_Rec38 {
    u8 m_unk00[0x38];
    u16 m_38;
    // g6t294: out of line in its own file (src/DllBattle/removed/): armlink inlined every call (73 'mov r0, rX;
    // ldrh r0, [r0, #0x38]' sites) and dropped the body, so callers must call it, not read m_38
    u16 GetM38() const;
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

// Pending-request record: flag + value (guessed).
struct Btl_Pending {
    u32 m_flag;
    u32 m_value;

    void Fire(u32 ctx);
};
