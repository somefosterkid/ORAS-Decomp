#ifndef DLLBATTLE_UNK_POSLOOKUP_H
#define DLLBATTLE_UNK_POSLOOKUP_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
// Types read by DllBattle 0x0007969C (names are guesses; only the used offsets are the game's).
typedef Unk_DllBattle_PokeParam Unk_DllBattle_PosMember;
struct Unk_DllBattle_PosParty {
    Unk_DllBattle_PosMember *m_member[6];
    u8 m_count;
    Unk_DllBattle_PosMember *get(u8 i) const { return i < m_count ? m_member[i] : 0; }
};
struct Unk_DllBattle_PosPartyTable {
    struct Unk_DllBattle_Ctx *m_0;  // handed to DllBattle 0x768E8
    Unk_DllBattle_PosParty m_party[4];
};
struct Unk_DllBattle_PosOrder {
    u8 m_unk000[0x7EC];
    u8 m_7ec[10];
};
#endif
