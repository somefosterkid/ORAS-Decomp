// chk_val and eq_12 differ from the game only in the this/p register order (r4<->r5); not matching yet.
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
    u32 b = *p;
    return m_274 > b;
}
//! DllBattle:0x00087DEC Cmp2742eq
bool Unk_DllBattle_Cmp274::eq(const u32* p) const {
    u32 b = *p;
    return m_274 == b;
}
//! DllBattle:0x00087E04 Cmp2742lt
bool Unk_DllBattle_Cmp274::lt(const u32* p) const {
    u32 b = *p;
    return m_274 < b;
}
//! DllBattle:0x00088F38 Cmp2742ne
bool Unk_DllBattle_Cmp274::ne(const u32* p) const {
    u32 b = *p;
    return m_274 != b;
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
    return find(*p)->m_c;
}
//! DllBattle:0x0008210C Lookup6get_12
u16 Unk_DllBattle_Lookup::get_12(const u32* p) const {
    return find(*p)->m_12;
}
//! DllBattle:0x00087D94 Lookup6get_14
u16 Unk_DllBattle_Lookup::get_14(const u32* p) const {
    return find(*p)->m_14;
}
//! DllBattle:0x00087D70 Lookup7get_170
u8 Unk_DllBattle_Lookup::get_170(const u32* p) const {
    return find(*p)->m_170;
}

//! DllBattle:0x0007D28C Lookup7get_150
u16 Unk_DllBattle_Lookup::get_150(const u32* p) const { return find(*p)->m_150; }
//! DllBattle:0x000812D0 Lookup7get_160
u16 Unk_DllBattle_Lookup::get_160(const u32* p) const { return find(*p)->m_160; }
//! DllBattle:0x0008A348 Lookup7get_158
u16 Unk_DllBattle_Lookup::get_158(const u32* p) const { return find(*p)->m_158; }
//! DllBattle:0x000813A8 Lookup7get_16d
u8 Unk_DllBattle_Lookup::get_16d(const u32* p) const { return find(*p)->m_16d; }
//! DllBattle:0x0007E570 Lookup6nz_208
bool Unk_DllBattle_Lookup::nz_208(const u32* p) const { return find(*p)->m_208 != 0; }
//! DllBattle:0x0007F5D0 Lookup8flag_16c
bool Unk_DllBattle_Lookup::flag_16c(const u32* p) const { u32 v = find(*p)->m_16c & 1; return v != 0; }
//! DllBattle:0x000820E0 Lookup8flag_169
bool Unk_DllBattle_Lookup::flag_169(const u32* p) const { u32 v = find(*p)->m_169 & 1; return v != 0; }
//! DllBattle:0x00087DC0 Lookup8flag_16a
bool Unk_DllBattle_Lookup::flag_16a(const u32* p) const { u32 v = find(*p)->m_16a & 0x20; return v != 0; }
//! DllBattle:0x0007E3EC Lookup6chk_11
u32 Unk_DllBattle_Lookup::chk_11(const u32* p) const { return f_DllBattle_0007A934(find(*p), 0x11); }
//! DllBattle:0x0007F504 Lookup6chk_12
u32 Unk_DllBattle_Lookup::chk_12(const u32* p) const { return f_DllBattle_0007A934(find(*p), 0x12); }
//! DllBattle:0x0007E5A0 Lookup7is_399C
bool Unk_DllBattle_Lookup::is_399C(const u32* p) const { return f_DllBattle_0007399C(find(*p)) != 0; }
//! DllBattle:0x0007EABC Lookup8not_399C
bool Unk_DllBattle_Lookup::not_399C(const u32* p) const { return f_DllBattle_0007399C(find(*p)) == 0; }
//! DllBattle:0x0007E694 Lookup10not_85C_12
bool Unk_DllBattle_Lookup::not_85C_12(const u32* p) const { return f_DllBattle_0007A85C(find(*p)) != 0x12; }
//! DllBattle:0x0007D2B4 Lookup9not_chk_d
bool Unk_DllBattle_Lookup::not_chk_d(const u32* p) const { bool b = f_DllBattle_0007A934(find(*p), 0xD) == 0; return !b; }
//! DllBattle:0x0007E9AC Lookup7chk_val
u32 Unk_DllBattle_Lookup::chk_val(const Unk_DllBattle_KeyVal* p) const { return f_DllBattle_0007A934(find(p->m_key), p->m_val & 0xFF); }
//! DllBattle:0x0007EB5C Lookup5eq_12
bool Unk_DllBattle_Lookup::eq_12(const Unk_DllBattle_KeyVal* p) const { return find(p->m_key)->m_12 == p->m_val; }

Unk_DllBattle_Record* Unk_DllBattle_Lookup::find(u32 key) const {
    u32 r = f_DllBattle_00062210(this, key);
    return f_DllBattle_00076BF0(m_8, r);
}
