#include "types.h"

//! DllBattle:0x000768C8 f_DllBattle_000768C8
void f_DllBattle_000768C8(u32 *p, u32 a, u32 b) {
    u32 v = 3;
    v = (v & ~0x70) | ((a << 4) & 0x70);
    v = (v & ~0x380) | ((b << 7) & 0x380);
    *p = v;
}

extern "C" void sub_0014EA9C(u32 a, u32 b, u32 c);

struct Unk_DllBattle_Slot28 {
    u32 m_w[7];
};

struct Unk_DllBattle_SlotTable {
    u32 m_00;
    Unk_DllBattle_Slot28 m_slots[4];
};

//! DllBattle:0x0005B8D4 f_DllBattle_0005B8D4
Unk_DllBattle_Slot28 *f_DllBattle_0005B8D4(Unk_DllBattle_SlotTable *t, u32 i) {
    if (i >= 4) {
        sub_0014EA9C(0, 0, 0);
    }
    return &t->m_slots[i];
}

struct Unk_DllBattle_FlagTable {
    u8 m_pad[0x1c];
    u32 m_flags[0x26];
};

//! DllBattle:0x0005BCEC f_DllBattle_0005BCEC
bool f_DllBattle_0005BCEC(Unk_DllBattle_FlagTable *t, u32 i) {
    if (i >= 0x26) {
        sub_0014EA9C(0, 0, 0);
    }
    return (t->m_flags[i] & 7) != 0;
}

struct Unk_DllBattle_Entry14 {
    u16 m_00;
    u8 m_02;
    u8 m_03;
    u16 m_04;
    u16 m_06;
    u8 m_08;
    u8 m_09;
    u8 m_0A[4];
};

struct Unk_DllBattle_EntryTable {
    u8 m_pad[0x116];
    Unk_DllBattle_Entry14 m_entries[4];
    u8 m_pad2[0x152 - 0x116 - 14 * 4];
    u8 m_count;
};

//! DllBattle:0x00056714 f_DllBattle_00056714
u32 f_DllBattle_00056714(Unk_DllBattle_EntryTable *t, u32 i) {
    if (t->m_count > i) {
        return t->m_entries[i].m_08;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}

struct Unk_DllBattle_Mon {
    u8 m_pad[0x10];
    u8 m_10;
    u8 m_pad2[0x35 - 0x11];
    u8 m_35;
    u8 m_pad3[0x44 - 0x36];
    u8 m_44;
};

struct Unk_DllBattle_MonSet {
    u8 m_pad[0x8e4];
    Unk_DllBattle_Mon *m_mons[6];
};

//! DllBattle:0x0005D600 f_DllBattle_0005D600
void f_DllBattle_0005D600(Unk_DllBattle_MonSet *s) {
    for (int i = 0; i < 6; i++) {
        Unk_DllBattle_Mon *m = s->m_mons[i];
        if (m != 0) {
            m->m_35 = 1;
            if (m->m_10 != 0) {
                m->m_10 = 0;
                m->m_44 = 1;
            }
        }
    }
}
