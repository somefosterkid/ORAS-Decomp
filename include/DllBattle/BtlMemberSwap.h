#ifndef DLLBATTLE_BTLMEMBERSWAP_H
#define DLLBATTLE_BTLMEMBERSWAP_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

// Names guessed from use.
struct Unk_DllBattle_SwapOrder {
    u8 unk_0[0x7ec];
    u8 m_7ec[10];
};
struct Unk_DllBattle_SwapParty {
    Unk_DllBattle_PokeParam *m_members[6];
    u8 m_count;
    u8 unk_19[3];
};
struct Unk_DllBattle_SwapParties {
    u8 unk_0[4];
    Unk_DllBattle_SwapParty m_parties[4];
};
struct Unk_DllBattle_SwapEntry {
    u8 m_0;
    u8 m_1;
    u8 m_2;
};
struct Unk_DllBattle_SwapLookup {
    u8 *m_data;
    u32 m_size;
    u8 m_dummy;
    u8 &At(u32 i) {
        if (m_data != 0 && m_size > i) {
            return m_data[i];
        }
        return m_dummy;
    }
};
struct Unk_DllBattle_SwapBoard {
    Unk_DllBattle_SwapEntry m_entries[10];
    u8 unk_1e[0x38 - 0x1e];
    Unk_DllBattle_SwapLookup m_lookup;
};
struct Unk_DllBattle_SwapCtx {
    u8 unk_0[4];
    Unk_DllBattle_SwapOrder *m_4;
    Unk_DllBattle_SwapParties *m_8;
    void *m_c;
    u8 unk_10[0x120c - 0x10];
    Unk_DllBattle_SwapBoard m_120c;
};
#endif
