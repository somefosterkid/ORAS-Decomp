#include "DllBattle/Unk_DllBattle_Unit517D0.h"

//! DllBattle:0x000768C8 f_DllBattle_000768C8
void f_DllBattle_000768C8(u32 *p, u32 a, u32 b) {
    u32 v = 3;
    v = (v & ~0x70) | ((a << 4) & 0x70);
    v = (v & ~0x380) | ((b << 7) & 0x380);
    *p = v;
}

extern "C" void sub_0014EA9C(u32 a, u32 b, u32 c);

//! DllBattle:0x0005B8D4 f_DllBattle_0005B8D4
Unk_DllBattle_Slot28 *f_DllBattle_0005B8D4(Unk_DllBattle_SlotTable *t, u32 i) {
    if (i >= 4) {
        sub_0014EA9C(0, 0, 0);
    }
    return &t->m_slots[i];
}

//! DllBattle:0x0005BCEC f_DllBattle_0005BCEC
bool f_DllBattle_0005BCEC(Unk_DllBattle_FlagTable *t, u32 i) {
    if (i >= 0x26) {
        sub_0014EA9C(0, 0, 0);
    }
    return (t->m_flags[i] & 7) != 0;
}

//! DllBattle:0x00056714 f_DllBattle_00056714
u32 f_DllBattle_00056714(Unk_DllBattle_EntryTable *t, u32 i) {
    if (t->m_count > i) {
        return t->m_entries[i].m_08;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}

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

//! DllBattle:0x00056F68 f_DllBattle_00056F68
u32 f_DllBattle_00056F68(Unk_DllBattle_EntryTable *t, u32 i) {
    if (t->m_entries[i].m_00 == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    return t->m_entries[i].m_02;
}

//! DllBattle:0x0005ADD4 f_DllBattle_0005ADD4
u32 f_DllBattle_0005ADD4(Unk_DllBattle_EntryTable *t, u32 i) {
    u8 n = t->m_count;
    u32 k = i;
    if (n <= k) {
        sub_0014EA9C(0, 0, 0);
    }
    return t->m_entries[k].m_06;
}

//! DllBattle:0x00058C4C f_DllBattle_00058C4C
void *f_DllBattle_00058C4C(Unk_DllBattle_ObjOwner *o, u32 i) {
    Unk_DllBattle_ObjTable *t = o->m_table;
    if (i >= 0x18) {
        sub_0014EA9C(0, 0, 0);
    }
    if (t->m_objs[i] == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    return t->m_objs[i];
}
