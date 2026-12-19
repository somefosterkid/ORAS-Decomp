#ifndef UNK_DLLBATTLE_00074AFC_H
#define UNK_DLLBATTLE_00074AFC_H
#include "types.h"

// g6t999: the records sub_DllBattle_00074AFC reads (from its code). Names are guesses.
struct Unk_DllBattle_00074AFC_Poke {
    u32 m_0;  // passed to sub_DllBattle_00000828
};

// one side's party: up to 6 members and their count
struct Unk_DllBattle_00074AFC_Party {
    Unk_DllBattle_00074AFC_Poke *m_0[6];
    u8 m_18;
    u8 unk_19[3];
};

struct Unk_DllBattle_00074AFC_Parties {
    u32 m_0;
    Unk_DllBattle_00074AFC_Party m_4[4];
};

struct Unk_DllBattle_00074AFC_Rule {
    u8 m_0;  // 2 or 3: the modes with the tie-break below
};

struct Unk_DllBattle_00074AFC_Setup {
    u8 unk_0[0x10];
    Unk_DllBattle_00074AFC_Rule *m_10;
    u8 unk_14[0x7ec - 0x14];
    u8 m_7ec[10];  // pairs: the two client ids of each slot
    u8 unk_7f6[0x815 - 0x7f6];
    u8 m_815;  // bit 0: our side
};

// a 0x31-byte record: a count and a list of values at +0x19
struct Unk_DllBattle_00074AFC_Log {
    u8 m_0;
    u8 unk_1[0x18];
    u8 m_19[0x31 - 0x19];
};

struct Unk_DllBattle_00074AFC_Work {
    u32 m_0;
    Unk_DllBattle_00074AFC_Setup *m_4;
    Unk_DllBattle_00074AFC_Parties *m_8;
    u8 unk_c[0xca4 - 0xc];
    Unk_DllBattle_00074AFC_Log m_ca4[4];
};

#endif
