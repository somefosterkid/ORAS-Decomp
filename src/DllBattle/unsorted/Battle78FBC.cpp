// Pair::assign: the game loads both words before storing; every source form tried gives ldr/str pairs or ldm.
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
