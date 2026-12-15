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

extern "C" void sub_0011F074(u32 a, u32 b, u32 c);

//! DllBattle:0x000677E0 f_DllBattle_000677E0
void f_DllBattle_000677E0(Unk_DllBattle_ByteWriter *w, u16 v) {
    if (w->m_pos >= 0x176F) {
        sub_0011F074(0, 0, 0);
    }
    w->m_data[w->m_pos++] = v >> 8;
    w->m_data[w->m_pos++] = v;
}

//! DllBattle:0x000786B8 f_DllBattle_000786B8
void f_DllBattle_000786B8(Unk_DllBattle_Battle6BC *b) {
    Unk_DllBattle_Global64 *g = &data_DllBattle_00109364;
    u32 k = 0x106F;
    if (g->m_64 != k) {
        g->m_64 = k;
    }
    b->m_74c = 0;
    b->m_6bc = 0;
}

extern "C" int f_DllBattle_00039F08(Unk_DllBattle_Battle6BC *b);

//! DllBattle:0x00077E40 f_DllBattle_00077E40
bool f_DllBattle_00077E40(Unk_DllBattle_Battle6BC *b) {
    Unk_DllBattle_Global64 *g = &data_DllBattle_00109364;
    u32 k = 0x13BD;
    if (g->m_64 != k) {
        g->m_64 = k;
    }
    return f_DllBattle_00039F08(b) != 0;
}

extern "C" int f_DllBattle_000AC00C(Unk_DllBattle_Inner190 *o, u32 v);
extern "C" void f_DllBattle_0004E1BC(Unk_DllBattle_Sub144 *s);

//! DllBattle:0x00077604 f_DllBattle_00077604
bool f_DllBattle_00077604(Unk_DllBattle_Battle190 *b) {
    Unk_DllBattle_Global64 *g = &data_DllBattle_00109364;
    u32 k = 0xAED;
    if (g->m_64 != k) {
        g->m_64 = k;
    }
    if (f_DllBattle_000AC00C(b->m_190, b->m_770)) {
        f_DllBattle_0004E1BC(&b->m_190->m_144);
        return true;
    }
    return false;
}

//! DllBattle:0x0006F5B4 f_DllBattle_0006F5B4
void f_DllBattle_0006F5B4(Unk_DllBattle_Slots10 *s) {
    for (int i = 0; i < 10; i++) {
        s->m_a[i] = 0;
        s->m_b[i] = 0;
        s->m_c[i] = 0;
        s->m_d[i] = 0;
        s->m_e[i] = 0;
    }
    s->m_f[0] = 0;
    s->m_f[1] = 0;
    s->m_f[2] = 0;
    s->m_f[3] = 0;
}

extern "C" int f_DllBattle_0005D954(Unk_DllBattle_Battle6BC *b, u32 v);
extern "C" void f_DllBattle_00061A18(Unk_DllBattle_Battle6BC *b, u32 x, u32 y);
extern "C" void f_DllBattle_0005E740(Unk_DllBattle_Sub288 *s);

//! DllBattle:0x000789E8 f_DllBattle_000789E8
bool f_DllBattle_000789E8(Unk_DllBattle_Battle6BC *b) {
    Unk_DllBattle_Global64 *g = &data_DllBattle_00109364;
    u32 k = 0x10F2;
    if (g->m_64 != k) {
        g->m_64 = k;
    }
    if (b->m_6bc == 0xff) {
        return true;
    }
    if (f_DllBattle_0005D954(b, 0) == 0) {
        return false;
    }
    f_DllBattle_00061A18(b, 0, 0);
    f_DllBattle_0005E740(&b->m_190->m_288);
    return true;
}
