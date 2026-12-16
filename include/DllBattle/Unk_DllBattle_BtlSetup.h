#ifndef DLLBATTLE_BTLSETUP_H
#define DLLBATTLE_BTLSETUP_H

#include "types.h"

// A byte view: m_ptr/m_len describe an external buffer; m_def is the fallback byte.
struct Unk_DllBattle_ByteView {
    u8 *m_ptr;
    u32 m_len;
    u8 m_def;

    u8 get(u32 i) const;
};

// A small bit set stored as bytes.
struct Unk_DllBattle_BitSet3 {
    u8 m_b[3];

    bool test(u32 i) const;
};

struct Unk_DllBattle_Entry3 {
    u8 m_active;
    u8 m_unk1;
    u8 m_id;
};

struct Unk_DllBattle_EntryList10 {
    Unk_DllBattle_Entry3 m_entries[10];
};

// Battle setup/parameter block (names guessed; only the fields seen so far).
struct Unk_DllBattle_BtlSetup {
    u8 m_pad00[0x1c];
    u32 m_1c[7];
    u8 m_pad38[0x104 - 0x38];
    s8 m_104[7];
    u8 m_pad10b[0x166 - 0x10b];
    Unk_DllBattle_BitSet3 m_166;
    Unk_DllBattle_BitSet3 m_169;
    u8 m_pad16c[1];
    u8 m_16d[5];
    u8 m_pad172[0x120c - 0x172];
    Unk_DllBattle_EntryList10 m_120c;
    u8 m_pad122a[0x1244 - 0x122a];
    Unk_DllBattle_ByteView m_1244;
    u8 m_pad1250[0x437c - 0x1250];
    u8 m_437c[0x467a - 0x437c];
    u8 m_467a[1];

    u8 f_DllBattle_0004FA68(u32 i) const;
    u32 f_DllBattle_0004FF0C(u32 i) const;
    u8 *f_DllBattle_0005070C(u32 i);
    bool sub_DllBattle_00050754(u32 i) const;
    bool f_DllBattle_00050988(u32 i) const;
    u8 f_DllBattle_0004F4C0(u32 i) const;
    void f_DllBattle_00050884();
    u8 f_DllBattle_0004F2C0(u32 i) const;
    bool f_DllBattle_0005007C() const;
};

#endif
