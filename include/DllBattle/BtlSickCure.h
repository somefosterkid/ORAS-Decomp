#ifndef DLLBATTLE_BTLSICKCURE_H
#define DLLBATTLE_BTLSICKCURE_H
#include "types.h"
#include "DllBattle/Unk_BattleActCtx.h"
struct Unk_main_vtable_005DE89C;

struct BtlSickCureCmd {
    u32 m_00_0 : 8;
    u32 m_slot : 5;
    u32 m_00_13 : 10;
    u32 m_message : 1;
    u32 m_00_24 : 8;
    u8 m_code;
    u8 m_targets[12];
    u8 m_count;
    u8 m_given;
    u8 m_13;
    Unk_BattleActSub m_sub;
};

struct BtlSickCureMon {
    Unk_main_vtable_005DE89C *m_core;
    u8 m_04[0xE];
    u16 m_12;
    u8 m_14[5];
    u8 m_id;
    u8 m_1a[2];
    u32 m_sick[0x26];
};

struct BtlSickCureWork {
    union {
        u32 m_raw;
        Unk_BattleActSub m_sub;
    } m_head;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u8 m_24[0x1C];

    void Clear() {
        m_head.m_raw = 0;
        m_04 = 0;
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
        m_1c = 0;
        m_20 = 0;
        m_head.m_sub.m_02 &= ~0x7F;
    }
};

struct BtlSickCureFlow {
    u8 m_00[8];
    Unk_BattleActMonTable *m_mons;
    void *m_queue;
    u8 m_10[0x433C - 0x10];
    BtlSickCureWork m_work;
    u32 m_state;
};
#endif
