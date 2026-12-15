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
    return field_190->m_229;
}

//! DllBattle:0x000472CC f_000472CC
u8 Unk_DllBattle_vtable_000E57E0::f_000472CC() {
    TraceStep(0x1447);
    return field_190->m_228;
}

//! DllBattle:0x00046828 f_00046828
u16 Unk_DllBattle_vtable_000E57E0::f_00046828() {
    TraceStep(0x1438);
    return field_190->m_224;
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
    f_DllBattle_0005E740(&field_190->m_288);
    return true;
}

//! DllBattle:0x0003BCFC f_0003BCFC
bool Unk_DllBattle_vtable_000E57E0::f_0003BCFC() {
    TraceStep(0x126d);
    if (m_6bc) return true;
    return f_DllBattle_0005D954(this, 0);
}

//! DllBattle:0x0003EF70 f_0003EF70
bool Unk_DllBattle_vtable_000E57E0::f_0003EF70() {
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
    return sub_0012FAD8(field_190->m_59c, 0) != 0;
}

// DIFFER regs (r0/r2/r3 order), 6 tries: 0x00041A34 f_00041A34
void Unk_DllBattle_vtable_000E57E0::f_00041A34(u32 a, u32 b) {
    TraceStep(0xa37);
    f_DllBattle_000AB7B8(field_190, a, 0);
    field_190->m_4b8 = b;
}

// DIFFER arg-load order of last call, 6 tries: 0x0003DA0C f_0003DA0C
void Unk_DllBattle_vtable_000E57E0::f_0003DA0C() {
    TraceStep(0x1242);
    Unk_DllBattle_Sub190 *s = field_190;
    sub_0014D580(s->m_774, 3);
    sub_0011DA9C(s->m_774, 2, 1);
}

// DIFFER same as 3DA0C: 0x0004263C f_0004263C
void Unk_DllBattle_vtable_000E57E0::f_0004263C() {
    TraceStep(0x124f);
    Unk_DllBattle_Sub190 *s = field_190;
    sub_0014D580(s->m_774, 2);
    sub_0011DA9C(s->m_774, 3, 1);
}
