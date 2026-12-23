#ifndef DLLBATTLE_UNK_DLLBATTLE_0007274C_H
#define DLLBATTLE_UNK_DLLBATTLE_0007274C_H
#include "types.h"

// Layouts limited to what sub_DllBattle_0007274C touches.
struct Unk_DllBattle_0007274C_Mon {
    u8 unk_000[0x19];
    u8 m_19;
    u8 unk_01a;
    u8 m_1b;
    u8 unk_01c[0x158 - 0x1c];
    u16 m_158;
    u16 m_15a;
    u8 unk_15c[0x172 - 0x15c];
    u8 m_172[0x90];
    u16 m_202;
    u8 m_204;
    u8 m_205;
    u8 m_206;
};

struct Unk_DllBattle_0007274C_Party {
    Unk_DllBattle_0007274C_Mon *m_mons[6];
    u8 m_count;
    u8 unk_19[3];
};

struct Unk_DllBattle_0007274C_Parties {
    u8 unk_00[4];
    Unk_DllBattle_0007274C_Party m_party[4];
};

struct Unk_DllBattle_0007274C_Rule {
    u8 m_00;
    u8 m_01;
};

struct Unk_DllBattle_0007274C_Main {
    u8 unk_000[0x10];
    Unk_DllBattle_0007274C_Rule *m_10;
    u8 unk_014[0x7ec - 0x14];
    u8 m_7ec[10];
};

struct Unk_DllBattle_0007274C_Entry {
    u8 m_active;
    u8 m_01;
    u8 m_id;
};

struct Unk_DllBattle_0007274C_Table {
    u8 *m_data;
    u32 m_size;
    u8 m_dummy;
};

struct Unk_DllBattle_0007274C_Slots {
    Unk_DllBattle_0007274C_Entry m_entries[10];
    u8 unk_1e[0x38 - 0x1e];
    Unk_DllBattle_0007274C_Table m_table;
};

struct Unk_DllBattle_0007274C_Self {
    u8 unk_0000[4];
    Unk_DllBattle_0007274C_Main *m_04;
    Unk_DllBattle_0007274C_Parties *m_08;
    void *m_0c;
    u8 unk_0010[4];
    u32 m_14;
    u8 unk_0018[0x109e - 0x18];
    u8 m_109e[0x120c - 0x109e];
    Unk_DllBattle_0007274C_Slots m_120c;
};
#endif
