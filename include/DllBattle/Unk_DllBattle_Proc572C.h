#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_PROC572C_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_PROC572C_H
#include "types.h"

struct Unk_DllBattle_Proc572C;
typedef void (Unk_DllBattle_Proc572C::*Unk_DllBattle_Proc572C_Fn)();

struct Unk_DllBattle_Proc572C_Waza {
    u16 m_0;
    u16 m_id;
    u8 m_flag;
    u8 unk_5[9];
};

struct Unk_DllBattle_Proc572C_Poke {
    u8 unk_0[0x11a];
    Unk_DllBattle_Proc572C_Waza m_waza[4];
    u8 m_count;
};

struct Unk_DllBattle_Proc572C_Party {
    Unk_DllBattle_Proc572C_Poke *m_poke[6];
    u8 m_count;
    Unk_DllBattle_Proc572C_Poke *Get(u8 i) const { return i < m_count ? m_poke[i] : 0; }
};

struct Unk_DllBattle_Proc572C_Rule {
    u8 m_0;
    u8 m_type;
};

struct Unk_DllBattle_Proc572C_Main {
    u8 unk_0[0x10];
    Unk_DllBattle_Proc572C_Rule *m_rule;
};

struct Unk_DllBattle_Proc572C_View;

struct Unk_DllBattle_Proc572C_Slot {
    Unk_DllBattle_Proc572C_Poke *m_poke;
    union {
        u8 m_flag[4];
        u32 m_all;
    };
};

struct Unk_DllBattle_Proc572C_Msg {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 unk_3[0x85];
};

struct Unk_DllBattle_Proc572C {
    Unk_DllBattle_Proc572C_Main *m_main;
    u8 unk_4[8];
    Unk_DllBattle_Proc572C_Poke *m_cur;
    u32 *m_write;
    u8 *m_writeCount;
    u8 unk_18[0x85];
    u8 m_9d;
    u8 m_9e;
    u8 unk_9f[0x19];
    Unk_DllBattle_Proc572C_Party *m_party;
    u8 unk_bc;
    u8 m_pos;
    u8 unk_be[2];
    u8 m_c0;
    u8 unk_c1[7];
    Unk_DllBattle_Proc572C_View *m_view;
    u8 unk_cc[0x120];
    Unk_DllBattle_Proc572C_Fn m_proc;
    s32 m_procSeq;
    Unk_DllBattle_Proc572C_Msg m_msg;
    Unk_DllBattle_Proc572C_Slot m_slot[3];
    u32 m_298;
    u32 m_29c;

    void SetProc(const Unk_DllBattle_Proc572C_Fn &fn) {
        m_proc = fn;
        m_procSeq = 0;
    }
};

struct Unk_DllBattle_Proc572C_Table {
    u8 unk_0[0x168];
    Unk_DllBattle_Proc572C_Fn m_168;
    Unk_DllBattle_Proc572C_Fn m_170;
};

#endif
