//@flags: O2
#include "types.h"
#include "DllBattle/Unk_DllBattle_0003D4FC.h"

void f_DllBattle_000010D8(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);

//! DllBattle:0x0003D4FC Unk_DllBattle_0003D4FC::f_DllBattle_0003D4FC
void Unk_DllBattle_0003D4FC::f_DllBattle_0003D4FC()
{
    if (m_85C == 0) {
        return;
    }
    m_860 = m_860 + 1;
    if (m_860 <= 0x41) {
        return;
    }
    s32 idx = m_868[m_864];
    if (m_units[idx] != 0 && m_units[idx]->v38() != 0 && (m_units[idx]->v31() != 0 || m_units[idx]->m_194 != 0)) {
        Unk_DllBattle_0003D4FC_Unit* u = m_units[idx];
        if (u->m_17E != 0) {
            u32 a_32 = u->m_B8->m_1EC;
            f_DllBattle_000010D8(u->m_164, u->m_17E, a_32, 1, 0x14, 0x15);
        }
    }
    m_860 = 0;
    m_864 = m_864 + 1;
    if (m_864 >= 6) {
        m_864 = 0;
    }
}
