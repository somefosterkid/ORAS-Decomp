#include "DllBattle/Unk_DllBattle_Param.h"

//! DllBattle:0x00077D8C f_DllBattle_00077D8C
bool f_DllBattle_00077D8C(Unk_DllBattle_Param* p) {
    if (p && f_DllBattle_0007A934(p, 0xd) && (p->m_24 & 7) == 0)
        return (p->m_28 & 7) == 0;
    return false;
}
