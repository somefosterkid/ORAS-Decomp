#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001FCF8.h"
#include "proto/sub_DllBattleMatch_0000C478.h"

//! DllBattleMatch:0x00015BD0 _ZN34Unk_DllBattleMatch_vtable_0001FCF810Community3EPKj
//! DllBattleMatch:0x0001B0BC _ZThn84_N34Unk_DllBattleMatch_vtable_0001FCF810Community3EPKj
void Unk_DllBattleMatch_vtable_0001FCF8::Community3(const u32 *id)
{
    m_38 = m_78 != *id ? 11 : 5;
}

//! DllBattleMatch:0x00015BEC _ZN34Unk_DllBattleMatch_vtable_0001FCF810Community1EPK32Unk_DllBattleMatch_CommunityList
//! DllBattleMatch:0x0001B0DC _ZThn84_N34Unk_DllBattleMatch_vtable_0001FCF810Community1EPK32Unk_DllBattleMatch_CommunityList
void Unk_DllBattleMatch_vtable_0001FCF8::Community1(const Unk_DllBattleMatch_CommunityList *list)
{
    if (!list || list->m_size == 0) {
        m_38 = 11;
        return;
    }
    sub_DllBattleMatch_0000C478(this, list);
}
