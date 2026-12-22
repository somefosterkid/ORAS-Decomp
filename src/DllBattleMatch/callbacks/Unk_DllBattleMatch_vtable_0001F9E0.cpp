#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F9E0.h"
#include "proto/sub_DllBattleMatch_0000C73C.h"

//! DllBattleMatch:0x00012FD8 _ZN34Unk_DllBattleMatch_vtable_0001F9E010Community1EPK32Unk_DllBattleMatch_CommunityList
//! DllBattleMatch:0x0001AAAC _ZThn84_N34Unk_DllBattleMatch_vtable_0001F9E010Community1EPK32Unk_DllBattleMatch_CommunityList
void Unk_DllBattleMatch_vtable_0001F9E0::Community1(const Unk_DllBattleMatch_CommunityList *list)
{
    if (!list || list->m_size == 0) {
        m_38 = 7;
        return;
    }
    sub_DllBattleMatch_0000C73C(this, list);
}

//! DllBattleMatch:0x00012FA4 _ZN34Unk_DllBattleMatch_vtable_0001F9E010Community2EPKj
//! DllBattleMatch:0x0001AA74 _ZThn84_N34Unk_DllBattleMatch_vtable_0001F9E010Community2EPKj
void Unk_DllBattleMatch_vtable_0001F9E0::Community2(const u32 *id)
{
    if (m_6c != *id) {
        m_38 = 7;
        return;
    }
    Finish(27);
}
