// Cmp274 and Lookup members differ from the game only in register order; not matching yet.
#include "DllBattle/Unk_DllBattle_00078FBC.h"

//! DllBattle:0x0007ACEC Pair6assign
void Unk_DllBattle_Pair::assign(const Unk_DllBattle_Pair* o) {
    u32 a = o->m_a;
    u32 b = o->m_b;
    m_a = a;
    m_b = b;
}

//! DllBattle:0x00086844 Cmp2742gt
bool Unk_DllBattle_Cmp274::gt(const u32* p) const {
    u32 a = m_274;
    u32 b = *p;
    return a > b;
}
//! DllBattle:0x00087DEC Cmp2742eq
bool Unk_DllBattle_Cmp274::eq(const u32* p) const {
    u32 a = m_274;
    u32 b = *p;
    return a == b;
}
//! DllBattle:0x00087E04 Cmp2742lt
bool Unk_DllBattle_Cmp274::lt(const u32* p) const {
    u32 a = m_274;
    u32 b = *p;
    return a < b;
}
//! DllBattle:0x00088F38 Cmp2742ne
bool Unk_DllBattle_Cmp274::ne(const u32* p) const {
    u32 a = m_274;
    u32 b = *p;
    return a != b;
}

//! DllBattle:0x0007E5CC Cmp1002gt
bool Unk_DllBattle_Cmp100::gt(const u32* p) const { return f_DllBattle_00000490(0x100) > *p; }
//! DllBattle:0x0007EBD4 Cmp1002eq
bool Unk_DllBattle_Cmp100::eq(const u32* p) const { return f_DllBattle_00000490(0x100) == *p; }
//! DllBattle:0x0007EBF8 Cmp1002lt
bool Unk_DllBattle_Cmp100::lt(const u32* p) const { return f_DllBattle_00000490(0x100) < *p; }
//! DllBattle:0x0007F5AC Cmp1002ne
bool Unk_DllBattle_Cmp100::ne(const u32* p) const { return f_DllBattle_00000490(0x100) != *p; }

//! DllBattle:0x0007E988 Lookup5get_c
u16 Unk_DllBattle_Lookup::get_c(const u32* p) const {
    return f_DllBattle_00076BF0(m_8, f_DllBattle_00062210(this, *p))->m_c;
}
//! DllBattle:0x0008210C Lookup6get_12
u16 Unk_DllBattle_Lookup::get_12(const u32* p) const {
    return f_DllBattle_00076BF0(m_8, f_DllBattle_00062210(this, *p))->m_12;
}
//! DllBattle:0x00087D94 Lookup6get_14
u16 Unk_DllBattle_Lookup::get_14(const u32* p) const {
    return f_DllBattle_00076BF0(m_8, f_DllBattle_00062210(this, *p))->m_14;
}
//! DllBattle:0x00087D70 Lookup7get_170
u8 Unk_DllBattle_Lookup::get_170(const u32* p) const {
    return f_DllBattle_00076BF0(m_8, f_DllBattle_00062210(this, *p))->m_170;
}
