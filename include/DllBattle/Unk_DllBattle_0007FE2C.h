#ifndef UNK_DLLBATTLE_0007FE2C_H
#define UNK_DLLBATTLE_0007FE2C_H

#include "types.h"
#include "proto/f_DllBattle_000003A8.h"

struct Unk_DllBattle_Ctx;
struct Unk_DllBattle_PokeParam;

// Up to six party members and their count (guessed names; DllBattle:0x0007FE2C).
struct Unk_DllBattle_Party {
    Unk_DllBattle_PokeParam* m_0[6];
    u8 m_18;
    Unk_DllBattle_PokeParam* get(u8 i) const { return i < m_18 ? m_0[i] : 0; }
};

struct Unk_DllBattle_PartyTable {
    u32 unk_0;
    Unk_DllBattle_Party m_4[4];
    Unk_DllBattle_Party* get(u32 i) {
        if (i >= 4) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        return &m_4[i];
    }
};

struct Unk_DllBattle_SlotIds {
    u8 m_pad[0x7ec];
    u8 m_7ec[10];
    u8 get(u32 i) const {
        if (i >= 10) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        return m_7ec[i];
    }
};

struct Unk_DllBattle_7FE2C {
    Unk_DllBattle_SlotIds* m_0;
    u32 unk_4;
    Unk_DllBattle_PartyTable* m_8;
};

#endif
