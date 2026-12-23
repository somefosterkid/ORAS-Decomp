//@flags: fpreg
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001FE30.h"
#include "proto/sub_DllBattleMatch_00000C34.h"
#include "proto/sub_DllBattleMatch_00000C3C.h"

//! DllBattleMatch:0x00017594 _ZN34Unk_DllBattleMatch_vtable_0001FE3010BossEvent5Ejjj
//! DllBattleMatch:0x0001B374 _ZThn84_N34Unk_DllBattleMatch_vtable_0001FE3010BossEvent5Ejjj
void Unk_DllBattleMatch_vtable_0001FE30::BossEvent5(u32 a1, u32 a2, u32 ok)
{
    if (ok != 1) {
        m_38 = 7;
        return;
    }
    m_68 = 0;
    if ((s32)(sub_DllBattleMatch_00000C3C(sub_DllBattleMatch_00000C34(), 17, a2, 0) & 0x80000000) < 0) {
        m_38 = 7;
    }
}
