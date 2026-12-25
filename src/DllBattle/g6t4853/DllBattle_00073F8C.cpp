//! DllBattle:0x00073F8C _ZN27Unk_DllBattle_00017D68Group20f_DllBattle_00073F8CEP22Unk_DllBattle_00017D68j
#include "types.h"
#include "DllBattle/Unk_DllBattle_00017D68.h"

void Unk_DllBattle_00017D68Group::f_DllBattle_00073F8C(Unk_DllBattle_00017D68 *owner, u32 index) {
    m_0 = owner;
    m_E4 = index;
    m_E8.unk_00[0] = index;
    sub_DllBattle_00073D28(&m_E8);
    for (s32 i = 0; i < 0x18; i++) {
        m_84[i] = 0;
    }
    m_74 = 0;
    m_78 = 0;
    m_7C = 0;
    m_80 = 0;
}
