#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/StateTrace.h"

//! DllBattle:0x000456C4 f_000456C4
void Unk_DllBattle_vtable_000E57E0::f_000456C4() {
    TraceStep(0x60);
    m_6bc = 0;
}

//! DllBattle:0x00042448 f_00042448
void Unk_DllBattle_vtable_000E57E0::f_00042448() {
    TraceStep(0xa9b);
    m_f0 = 0;
}

//! DllBattle:0x00046DE0 f_00046DE0
u8 Unk_DllBattle_vtable_000E57E0::f_00046DE0() {
    TraceStep(0x144f);
    return m_190->m_1d8.m_51;
}

//! DllBattle:0x000472CC f_000472CC
u8 Unk_DllBattle_vtable_000E57E0::f_000472CC() {
    TraceStep(0x1447);
    return m_190->m_1d8.m_50;
}

//! DllBattle:0x00046828 f_00046828
u16 Unk_DllBattle_vtable_000E57E0::f_00046828() {
    TraceStep(0x1438);
    return m_190->m_1d8.m_4c;
}

//! DllBattle:0x00046D20 f_00046D20
void Unk_DllBattle_vtable_000E57E0::f_00046D20() {
    TraceStep(0x654);
    m_6bc = 0;
    m_6b8 = 0;
}

//! DllBattle:0x000459AC f_000459AC
void Unk_DllBattle_vtable_000E57E0::f_000459AC() {
    TraceStep(0x15ef);
    m_6b8 = 0;
    m_6bc = 0;
    m_6c0 = 0;
    field_881 = 0;
    field_880 = 0;
}

//! DllBattle:0x000471B4 f_000471B4
bool Unk_DllBattle_vtable_000E57E0::f_000471B4(u8 *out) {
    *out = 0;
    TraceStep(0x146c);
    return true;
}

//! DllBattle:0x0003DD10 f_0003DD10
bool Unk_DllBattle_vtable_000E57E0::f_0003DD10() {
    TraceStep(0xed0);
    f_DllBattle_0005E740(&m_190->m_288);
    return true;
}

//! DllBattle:0x0003BCFC f_0003BCFC
int Unk_DllBattle_vtable_000E57E0::f_0003BCFC() {
    TraceStep(0x126d);
    if (m_6bc) return true;
    return f_DllBattle_0005D954(this, 0);
}

//! DllBattle:0x0003EF70 f_0003EF70
int Unk_DllBattle_vtable_000E57E0::f_0003EF70() {
    TraceStep(0x1293);
    if (m_6bc) return true;
    return f_DllBattle_0005D954(this, 0);
}

//! DllBattle:0x00046854 f_00046854
void Unk_DllBattle_vtable_000E57E0::f_00046854() {
    TraceStep(0x15df);
    field_881 = 1;
    sub_00371950(0, 0, 2, 0);
}

//! DllBattle:0x000418B4 f_000418B4
bool Unk_DllBattle_vtable_000E57E0::f_000418B4() {
    TraceStep(0x15a2);
    return sub_0012FAD8(m_190->m_584.m_10.m_8, 0) != 0;
}

// DIFFER regs (r0/r2/r3 order), 6 tries: 0x00041A34 f_00041A34
void Unk_DllBattle_vtable_000E57E0::f_00041A34(u32 a, BtlMessageWait *b) {
    TraceStep(0xa37);
    f_DllBattle_000AB7B8(m_190, a, 0);
    m_190->m_3dc.m_dc = b;
}

// DIFFER arg-load order of last call, 6 tries: 0x0003DA0C f_0003DA0C
void Unk_DllBattle_vtable_000E57E0::f_0003DA0C() {
    TraceStep(0x1242);
    Unk_DllBattle_Sub190 *s = m_190;
    sub_0014D580(s->m_770.m_4, 3);
    sub_0011DA9C(s->m_770.m_4, 2, 1);
}

// DIFFER same as 3DA0C: 0x0004263C f_0004263C
void Unk_DllBattle_vtable_000E57E0::f_0004263C() {
    TraceStep(0x124f);
    Unk_DllBattle_Sub190 *s = m_190;
    sub_0014D580(s->m_770.m_4, 2);
    sub_0011DA9C(s->m_770.m_4, 3, 1);
}

//! DllBattle:0x00045D80 f_00045D80
void Unk_DllBattle_vtable_000E57E0::f_00045D80(Unk_DllBattle_PokeParam *a, u32 b, BtlActOrderAction *c) {
    TraceStep(0x7bf);
    m_6c4 = b;
    m_6bc = 0;
    m_760 = a;
    m_764 = c;
    m_190->m_40 = b;
    m_262 = 0;
}

//! DllBattle:0x00047314 f_00047314
void Unk_DllBattle_vtable_000E57E0::f_00047314() {
    TraceStep(0x8ec);
    Unk_DllBattle_Sub190 *s = m_190;
    s->m_5c.m_2c->vf4(0);
    s->m_5c.m_2c = 0;
    s->m_5c.m_37 = 0;
    f_DllBattle_0005BB9C(0);
    f_DllBattle_0005EBD0(s->m_5c.m_18, 1);
}

//! DllBattle:0x000478B8 f_000478B8
void Unk_DllBattle_vtable_000E57E0::f_000478B8() {
    TraceStep(0x92f);
    Unk_DllBattle_Sub190 *s = m_190;
    s->m_5c.m_2c->vf4(0);
    s->m_5c.m_2c = 0;
    s->m_5c.m_37 = 0;
    f_DllBattle_0005BB9C(0);
    f_DllBattle_0005EBD0(s->m_5c.m_18, 1);
}

// DIFFER regs only (trace addr/const reg order vs this move), 5 tries: 0x00047858 f_00047858
void Unk_DllBattle_vtable_000E57E0::f_00047858() {
    TraceStep(0x7b0);
    m_760 = 0;
    m_764 = 0;
    Unk_DllBattle_Sub190 *s = m_190;
    s->m_5c.m_2c->vf4(0);
    s->m_5c.m_2c = 0;
    s->m_5c.m_37 = 0;
    f_DllBattle_0005BB9C(0);
    f_DllBattle_0005EBD0(s->m_5c.m_18, 1);
}

// DIFFER regs only (trace addr/const reg order vs this move), 5 tries: 0x0003A284 f_0003A284
bool Unk_DllBattle_vtable_000E57E0::f_0003A284() {
    TraceStep(0x109d);
    if (!f_DllBattle_0005D954(this, 0)) return false;
    f_DllBattle_00061A18(this, 0, 0);
    f_DllBattle_0005E740(&m_190->m_288);
    return true;
}

// DIFFER regs only (trace addr/const reg order vs this move), 5 tries: 0x00047CA8 f_00047CA8
void Unk_DllBattle_vtable_000E57E0::f_00047CA8(u8 idx) {
    TraceStep(0x17e7);
    f_DllBattle_0005D7B0(m_190, idx);
    Unk_DllBattle_PokeWin *o = m_190->m_8e4[idx];
    if (o) o->vf5();
}

// DIFFER regs only (trace addr/const reg order vs this move), 5 tries: 0x00045900 f_00045900
void Unk_DllBattle_vtable_000E57E0::f_00045900(u8 idx, int a) {
    TraceStep(0x17d1);
    f_DllBattle_0005D7B0(m_190, idx);
    Unk_DllBattle_PokeWin *o = m_190->m_8e4[idx];
    if (o) o->vf4(a);
}

//! DllBattle:0x000473C0 f_000473C0
bool Unk_DllBattle_vtable_000E57E0::f_000473C0() {
    TraceStep(0x17bf);
    Unk_DllBattle_Sub190 *s = m_190;
    for (int i = 0; i < 6; i++) {
        Unk_DllBattle_PokeWin *o = s->m_8e4[i];
        if (o && o->vf6()) return true;
    }
    return false;
}

// DIFFER regs only (trace addr/const reg order vs this move), 5 tries: 0x00042714 f_00042714
void Unk_DllBattle_vtable_000E57E0::f_00042714(u8 a, u8 b) {
    TraceStep(0xafe);
    m_770 = 0;
    Unk_DllBattle_Sub190 *s = m_190;
    f_DllBattle_0005BC68(s);
    s->m_8 = 0;
    s->m_144.m_84.m_5 = 1;
    s->m_144.m_84.m_6 = a;
    s->m_144.m_84.m_7 = b;
    s->m_144.m_84.m_8 = 1;
    f_DllBattle_0004DE0C(&s->m_144, &s->m_144.m_84);
}

// DIFFER regs only (trace addr/const reg order vs this move), 5 tries: 0x00041A74 f_00041A74
void Unk_DllBattle_vtable_000E57E0::f_00041A74(u32 a) {
    TraceStep(0xa23);
    Unk_DllBattle_Sub190 *s = m_190;
    f_DllBattle_0005D648(&s->m_3dc, s->m_8fc, 0, a, 0, 0);
}

//! DllBattle:0x000485F0 f_000485F0
bool Unk_DllBattle_vtable_000E57E0::f_000485F0() {
    if (f_DllBattle_0005D954(this, 0)) return false;
    return true;
}

// DIFFER regs (r5/r6 order), 4 tries: 0x0003F7B4 f_0003F7B4
void Unk_DllBattle_vtable_000E57E0::f_0003F7B4() {
    TraceStep(0x1555);
    Unk_DllBattle_Sub190 *s = m_190;
    Unk_DllBattle_vtable_000E51EC *r = &s->m_234;
    r->m_c = 0;
    r->m_14 = 0;
    f_DllBattle_0005BB9C(0);
    f_DllBattle_0005EBD0(r->m_8, 1);
    s->m_5c.m_2c->vf4(0);
    s->m_5c.m_2c = 0;
    s->m_5c.m_37 = 0;
    f_DllBattle_0005BB9C(0);
    f_DllBattle_0005EBD0(s->m_5c.m_18, 1);
}

//! DllBattle:0x00047D48 f_00047D48
void Unk_DllBattle_vtable_000E57E0::f_00047D48(int idx, BtlRotationSelect *tbl, BtlActOrderAction *b) {
    TraceStep(0x7e9);
    m_768 = tbl;
    m_760 = tbl->m_member[idx].m_mon;
    m_764 = b;
    m_6bc = (idx == 0) ? 0 : 3;
    m_6c4 = idx;
    m_700 = idx ? m_700 : 2;
    m_6a9 = 0;
    m_262 = 0;
    m_190->m_40 = idx;
}
