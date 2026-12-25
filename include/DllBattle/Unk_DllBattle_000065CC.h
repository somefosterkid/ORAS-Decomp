#ifndef DLLBATTLE_UNK_DLLBATTLE_000065CC_H
#define DLLBATTLE_UNK_DLLBATTLE_000065CC_H

#include "types.h"
#include "DllBattle/Btl_PartySlots.h"

// the objects DllBattle 0x000065CC checks a party with (names unknown)
struct Unk_DllBattle_000065CC_40 {
    u8 unk_0[0x290];
    s32 m_290;
};
struct Unk_DllBattle_000065CC {
    u8 unk_0[0x40];
    Unk_DllBattle_000065CC_40 *m_40;
    u8 unk_44[0x74];
    Btl_PokeParty *m_b8;
    u8 m_bc;
};

#endif
