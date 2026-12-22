#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F7DC.h"
#include "DllBattleMatch/sub_DllBattleMatch_0000CD70.h"

//! DllBattleMatch:0x00010F94 _ZN34Unk_DllBattleMatch_vtable_0001F7DC10Community2EPKj
//! DllBattleMatch:0x0001A790 _ZThn84_N34Unk_DllBattleMatch_vtable_0001F7DC10Community2EPKj
void Unk_DllBattleMatch_vtable_0001F7DC::Community2(const u32 *id)
{
    if (m_6c == *id) {
        sub_DllBattleMatch_0000CD70(this);
        return;
    }
    m_38 = 9;
}
