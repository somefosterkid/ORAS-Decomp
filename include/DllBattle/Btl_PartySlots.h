#ifndef DLLBATTLE_BTL_PARTYSLOTS_H
#define DLLBATTLE_BTL_PARTYSLOTS_H

#include "types.h"

struct Unk_DllBattle_PokeParam;

// g6t1142: the battle-side structures sub_DllBattle_000774A4 walks (from its own accesses; names are guesses).
struct Btl_PokeParty {
    Unk_DllBattle_PokeParam *m_mon[6];  // +0x0
    u8 m_count;      // +0x18

    Unk_DllBattle_PokeParam *get(u8 i) {
        if (i < m_count) {
            return m_mon[i];
        }
        return 0;
    }
};

struct Btl_PartySlot {
    u32 m_0;
    Btl_PokeParty *m_party;  // +0x4
    u8 m_8;
    u8 m_num;  // +0x9
    u8 m_a;
    u8 m_id;  // +0xb: 0xff = unused
};

struct Btl_PartySlotTable {
    u8 unk_0[0x1C];
    Btl_PartySlot m_slot[4];  // +0x1c

    Btl_PartySlot *get(u8 i) {
        if (m_slot[i].m_id != 0xFF) {
            return &m_slot[i];
        }
        return 0;
    }
};

struct Btl_RuleInfo {
    u8 m_0;
    u8 m_rule;  // +0x1
    u8 unk_2[4];
    u8 m_6;  // +0x6
    u8 pad_7[0x7C - 0x7];
    struct Unk_CaptureViewer_Inner *m_7c;   // +0x7C (0x0007262C)
    u8 pad_80[0x84 - 0x80];
    u8 *m_84;  // +0x84: work of the text loader
};

struct Btl_MainEnv {
    u8 unk_0[0x10];
    Btl_RuleInfo *m_info;  // +0x10
    u8 pad_14[0xA52 - 0x14];
    u8 m_a52[4][6];  // +0xA52: set once per pokemon (0x0007262C)
};
extern "C" void sub_DllBattle_0007262C(Btl_MainEnv *env, Unk_DllBattle_PokeParam *mon);

struct Btl_PartyOwner {
    Btl_PartySlotTable *m_table;  // +0x0
    Btl_MainEnv *m_env;           // +0x4
    u32 unk_8;
    u32 *m_c;  // +0xc: two words cleared on entry

    void clear() {
        u32 *out = m_c;
        out[0] = 0;
        out[1] = 0;
    }
};

#endif
