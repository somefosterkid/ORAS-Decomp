#ifndef UNK_DLLBATTLE_00074AFC_H
#define UNK_DLLBATTLE_00074AFC_H
#include "types.h"

struct Unk_main_vtable_005DE89C;

// g6t999: the records sub_DllBattle_00074AFC reads (from its code). Names are guesses.
struct Unk_DllBattle_00074AFC_Poke {
    Unk_main_vtable_005DE89C *m_0;  // passed to sub_DllBattle_00000828
    u8 unk_4[0x15];
    u8 m_19;  // DllBattle 0x1208C
};

// one side's party: up to 6 members and their count
struct Unk_DllBattle_00074AFC_Party {
    Unk_DllBattle_00074AFC_Poke *m_0[6];
    u8 m_18;
    u8 unk_19[3];
    Unk_DllBattle_00074AFC_Poke *Get(u32 i) const {
        return i < m_18 ? m_0[i] : 0;
    }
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
    bool HasClient(u8 id) const {
        if (id >= 4) {
            return false;
        }
        for (u32 i = 0; i < 10; i += 2) {
            if (m_7ec[i] == id || m_7ec[i + 1] == id) {
                return true;
            }
        }
        return false;
    }
};

// a 0x31-byte record: a count and a list of values at +0x19
struct Unk_DllBattle_00074AFC_Log {
    u8 m_0;
    u8 unk_1[0x18];
    u8 m_19[0x31 - 0x19];
};

struct BtlSetupMessage;

struct Unk_DllBattle_00074AFC_Work {
    u32 m_0;
    Unk_DllBattle_00074AFC_Setup *m_4;
    Unk_DllBattle_00074AFC_Parties *m_8;
    BtlSetupMessage *m_c;
    u8 unk_10[0xca4 - 0x10];
    Unk_DllBattle_00074AFC_Log m_ca4[4];
    u8 unk_d68[0x1088 - 0xd68];
    u8 m_1088;
    u8 unk_1089[0x4328 - 0x1089];
    u8 m_4328[4];  // object sub_DllBattle_00074AFC is called on
};

#endif
