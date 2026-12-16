#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E68.h"
#include "DllBattle/BtlPairTable.h"

//! DllBattle:0x0006D13C f_DllBattle_0006D13C
bool f_DllBattle_0006D13C(u32 kind, u32 value)
{
    u32 v = value;
    u32 tmp = kind;
    if (tmp >= 6) {
        sub_0014EA9C(0, 0, 0);
    }
    const BtlPairEntry *e = &data_DllBattle_000DBEA8[tmp];
    for (u32 i = 0; i < e->m_countA; i++) {
        if (e->m_listA[i] == v) return true;
    }
    for (u32 i = 0; i < e->m_countB; i++) {
        if (e->m_listB[i] == v) return true;
    }
    return false;
}
