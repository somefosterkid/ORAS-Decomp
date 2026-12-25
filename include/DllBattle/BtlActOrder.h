#ifndef DLLBATTLE_BTLACTORDER_H
#define DLLBATTLE_BTLACTORDER_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_Bits_00070FD0.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

union BtlActOrderAction {
    u32 m_raw;
    struct {
        u32 m_cmd : 4;
        u32 m_target : 4;
        u32 m_waza : 16;
        u32 m_rotDir : 3;  // the m_dir of the rotation chosen in the same turn (0x00044B7C)
        u32 m_27 : 1;      // the menu's switch at +0x4b of the battle screen
        u32 m_28 : 1;      // the view's byte at +0x6a9
        u32 m_rest : 3;
    } m_fight;
    struct {
        u32 m_cmd : 4;
        u32 m_pos : 3;
        u32 m_member : 3;
        u32 m_flag : 1;
        u32 m_rest : 21;
    } m_change;
    struct {
        u32 m_cmd : 4;
        u32 m_dir : 3;
        u32 m_rest : 25;
    } m_kind6;
    struct {
        u32 m_cmd : 4;
        u32 m_index : 4;
        u32 m_rest : 24;
    } m_kind8;
};

// what the player picks in a rotation battle: the three members in front, a rotation and an attack
struct BtlRotationMember {
    Unk_DllBattle_PokeParam *m_mon;
    u32 m_4;
};
struct BtlRotationSelect {
    BtlRotationMember m_member[3];  // the middle one, then by m_dir
    BtlActOrderAction m_rotate;     // +0x18, m_kind6
    BtlActOrderAction m_attack;     // +0x1c, m_fight
};

struct BtlActOrderInput {
    u32 m_action[4][6];
    u8 m_num[4];
};

struct BtlActOrderRecord {
    Unk_DllBattle_PokeParam *m_mon;
    BtlActOrderAction m_action;
    u32 m_priority;
    u8 m_client;
    u8 m_0d;
    u8 m_0e;
};

struct BtlActOrderParty {
    Unk_DllBattle_PokeParam *m_member[6];
    u8 m_count;
    Unk_DllBattle_PokeParam *Get(u32 i) const {
        return i < m_count ? m_member[i] : 0;
    }
};

struct BtlActOrderClient {
    void *m_00;
    BtlActOrderParty *m_party;
    u8 m_08;
    u8 m_09;
    u8 m_0a;
    u8 m_0b;
};

struct BtlActOrderMain {
    u8 m_00[0x1c];
    BtlActOrderClient m_client[4];
    BtlActOrderClient *GetClient(u32 i) {
        if (i < 4 && m_client[i].m_0b != 0xff) {
            return &m_client[i];
        }
        return 0;
    }
};

struct BtlActOrderSetup {
    u8 m_00[0x10];
    u8 *m_10;
};

struct BtlActOrderWork {
    BtlActOrderMain *m_main;
    BtlActOrderSetup *m_setup;
    u8 m_008[0x437c - 8];
    Unk_DllBattle_Bits_00070FD0 m_437c;
};
#endif
