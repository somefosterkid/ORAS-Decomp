#ifndef UNK_DLLBATTLE_0008DAFC_H
#define UNK_DLLBATTLE_0008DAFC_H
#include "types.h"
struct Unk_DllBattle_PokeParam;
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
// The list sub_DllBattle_00076090 searches: up to six members and their count.
struct Unk_DllBattle_0008DAFC_Party {
    Unk_DllBattle_PokeParam *m_member[6];
    u8 m_count;
    Unk_DllBattle_PokeParam *Get(u8 i) const {
        return i < m_count ? m_member[i] : 0;
    }
};
struct Unk_DllBattle_0008DAFC_PartyTable {
    u32 unk_0;
    Unk_DllBattle_0008DAFC_Party m_party[4];
    Unk_DllBattle_0008DAFC_Party *Get(u32 i) {
        if (i >= 4) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        return &m_party[i];
    }
};
struct Unk_DllBattle_0008DAFC_Battle {
    u8 unk_0[0x7EC];
    u8 m_7ec[10];
    u8 GetPartyIndex(u32 i) const {
        if (i >= 10) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        return m_7ec[i];
    }
};
struct Unk_DllBattle_0008DAFC_Work {
    Unk_DllBattle_0008DAFC_Battle *m_0;
    void *m_4;
    Unk_DllBattle_0008DAFC_PartyTable *m_8;
    u8 unk_c[0x1C - 0xC];
    Unk_DllBattle_PokeParam *m_1c;
    Unk_DllBattle_PokeParam *m_20;
    u8 unk_24[0xC2 - 0x24];
    u8 m_c2;
    u8 unk_c3;
    u8 m_c4;
    u8 unk_c5;
    u16 m_c6;
};
#endif
