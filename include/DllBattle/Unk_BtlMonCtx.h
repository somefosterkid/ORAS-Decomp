#pragma once
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Btl_Rec38.h"
#include "DllBattle/upstream/BattleTypes.h"
typedef Unk_DllBattle_PokeParam Btl_Mon;   // old name, kept for drafts in progress

// the server's side of a battle, it runs the turns
struct Btl_MonCtx {

    Btl_Entry* unk_0;
    Btl_Rule* rule;
    Btl_Field* field;
    void* queue;
    u8 unk_10[8];
    u8 unk_18;
    u8 unk_19[3];
    Btl_Rules* rules;
    u8 m_20[0xC84];  // handed to f_DllBattle_000D36F8 and its like; its class is not known
    Btl_Downs downs;
    u8 unk_DB1[3];
    Unk_DllBattle_Result* result;
    u8 unk_DB8[4];
    Btl_Copy* copy;
    Btl_Seen* seen;
    u8 unk_DC4[0x2BC];
    u32 unk_1080;
    u32 unk_1084;
    u8 unk_1088;
    u8 unk_1089;
    u8 unk_108A[2];
    u8 count;  // of the orders
    u8 unk_108D;
    u8 unk_108E[3];
    u8 unk_1091;
    u8 unk_1092;
    u8 flags;
    u8 unk_1094[0x28];
    Btl_Order orders[21];
    u8 places[0x1E];
    u8 unk_122A[0x36];
    Btl_Targets* targets;
    Btl_Targets* targets2;
    Btl_Targets* targets3;
    u8 unk_126C[0x2E90];
    Btl_HitInfo* hit;
    u8 unk_4100[0x228];
    u8 unk_4328[0x14];
    u32 unk_433C[9];
    u32 unk_4360[7];
    u32 stack;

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
