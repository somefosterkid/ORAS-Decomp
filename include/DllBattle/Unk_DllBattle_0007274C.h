#ifndef DLLBATTLE_UNK_DLLBATTLE_0007274C_H
#define DLLBATTLE_UNK_DLLBATTLE_0007274C_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_flow_00053150_A0.h"

// Layouts limited to what sub_DllBattle_0007274C and sub_DllBattle_000770D4 touch (self is their first argument).
struct Unk_DllBattle_0007274C_Mon {
    void *m_000;
    u8 unk_004[0x19 - 4];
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

struct Unk_DllBattle_0007274C_Owner {
    u8 unk_0000[0x7ec];
    u8 m_7ec[10];  // sub_DllBattle_000A95B0: a party per client
    u8 unk_07f6[0x18a6 - 0x7f6];
    u8 m_18a6;
    u8 unk_18a7[4];
    u8 m_18ab;
};

struct Unk_DllBattle_0007274C_IdList {
    u8 m_count;
    u8 m_ids[1];
};

struct Unk_DllBattle_0007274C_Pos {
    u32 m_0;
    u32 m_4;
    Unk_DllBattle_0007274C_Pos() {}
    Unk_DllBattle_0007274C_Pos(u32 a, u32 b) : m_0(a), m_4(b) {}
};

// one entry of the member list sub_DllBattle_000770D4 walks (names guessed)
struct Unk_DllBattle_0007274C_Flags {
    u32 m_type : 4;
    u32 m_4 : 3;
    u32 m_7 : 3;
    u32 m_10 : 1;
    bool IsType(u32 type) const { return m_type == type; }
    bool IsDone() const { return m_10; }
};

struct Unk_DllBattle_0007274C_Member {
    Unk_DllBattle_0007274C_Mon *m_mon;
    Unk_DllBattle_0007274C_Flags m_flags;
    u32 m_08;
    u8 m_0c;
    u8 m_0d;
    u16 m_0e;
    bool IsType(u32 type) const { return m_flags.IsType(type); }
    bool IsDone() const { return m_flags.IsDone(); }
};

struct Unk_DllBattle_0007274C_Self {
    Unk_DllBattle_0007274C_Owner *m_00;
    Unk_DllBattle_0007274C_Main *m_04;
    Unk_DllBattle_0007274C_Parties *m_08;
    Unk_DllBattle_flow_00053150_A0 *m_0c;
    u8 unk_0010[4];
    u32 m_14;
    u8 m_18;
    u8 unk_0019[0xca4 - 0x19];
    u8 m_ca4;
    u8 unk_0ca5[0xdda - 0xca5];
    Unk_DllBattle_0007274C_IdList m_dda;
    u8 unk_0ddc[0x1088 - 0xddc];
    u8 m_1088;
    u8 unk_1089[3];
    u8 m_108c;
    u8 m_108d;
    u8 unk_108e[0x109e - 0x108e];
    u8 m_109e[0x10b6 - 0x109e];
    u8 m_10b6[6];
    Unk_DllBattle_0007274C_Member m_entries[20];
    Unk_DllBattle_0007274C_Member m_work;
    Unk_DllBattle_0007274C_Slots m_120c;
};
#endif
