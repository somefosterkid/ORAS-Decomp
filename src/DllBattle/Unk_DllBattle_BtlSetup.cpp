#include "DllBattle/Unk_DllBattle_BtlSetup.h"

extern "C" void sub_0014EA9C(u32 a, u32 b, u32 c);
u32 f_DllBattle_0006FCCC(u8 *p);
void f_DllBattle_0006D88C(Unk_DllBattle_BtlSetup *s, u32 v);

//! DllBattle:0x0004F4C0 f_DllBattle_0004F4C0
u8 Unk_DllBattle_BtlSetup::f_DllBattle_0004F4C0(u32 i) const {
    return m_1244.get(i);
}

u8 Unk_DllBattle_ByteView::get(u32 i) const {
    const u8 *p;
    if (m_ptr != 0 && m_len > i) {
        p = m_ptr + i;
    } else {
        p = &m_def;
    }
    return *p;
}

//! DllBattle:0x0004FA68 f_DllBattle_0004FA68
u8 Unk_DllBattle_BtlSetup::f_DllBattle_0004FA68(u32 i) const {
    if (i >= 5) {
        sub_0014EA9C(0, 0, 0);
    }
    return m_16d[i];
}

//! DllBattle:0x0004FF0C f_DllBattle_0004FF0C
u32 Unk_DllBattle_BtlSetup::f_DllBattle_0004FF0C(u32 i) const {
    if (i >= 7) {
        sub_0014EA9C(0, 0, 0);
    }
    return m_1c[i];
}

//! DllBattle:0x0005070C f_DllBattle_0005070C
u8 *Unk_DllBattle_BtlSetup::f_DllBattle_0005070C(u32 i) {
    if (i >= 0x140) {
        sub_0014EA9C(0, 0, 0);
    }
    return m_467a;
}

// 00050754: register allocation of the base pointer differs, unmatched
bool Unk_DllBattle_BtlSetup::sub_DllBattle_00050754(u32 i) const {
    return m_166.test(i);
}

// 00050988: register allocation of the base pointer differs, unmatched
bool Unk_DllBattle_BtlSetup::f_DllBattle_00050988(u32 i) const {
    return m_169.test(i);
}

//! DllBattle:0x00050884 f_DllBattle_00050884
void Unk_DllBattle_BtlSetup::f_DllBattle_00050884() {
    f_DllBattle_0006D88C(this, f_DllBattle_0006FCCC(m_437c));
}

//! DllBattle:0x0004EF10 f_DllBattle_0004EF10
bool f_DllBattle_0004EF10(u32 v) {
    if (v >= 2) {
        sub_0014EA9C(0, 0, 0);
    }
    return v == 0;
}

bool Unk_DllBattle_BitSet3::test(u32 i) const {
    u32 byte = i >> 3;
    u32 bit = i & 7;
    u8 m = 1 << bit;
    return (m & m_b[byte]) != 0;
}

// 0004F2C0: the game indexes the entry list through a base register; not matched
u8 Unk_DllBattle_BtlSetup::f_DllBattle_0004F2C0(u32 i) const {
    if (i >= 10) {
        sub_0014EA9C(0, 0, 0);
    }
    const Unk_DllBattle_Entry3 *e = &m_120c.m_entries[i];
    if (e->m_active == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    return e->m_id;
}

//! DllBattle:0x0005007C f_DllBattle_0005007C
bool Unk_DllBattle_BtlSetup::f_DllBattle_0005007C() const {
    for (int i = 0; i < 7; i += 2) {
        if (m_104[i] < 6) return true;
        if (i + 1 < 7 && m_104[i + 1] < 6) return true;
    }
    return false;
}
