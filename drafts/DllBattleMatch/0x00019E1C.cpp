//@flags: O2
//! DllBattleMatch:0x00019E1C _ZThn84_N34Unk_DllBattleMatch_vtable_0001F20C10Community1EPK32Unk_DllBattleMatch_CommunityList
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F20C.h"
#include "proto/sub_DllBattleMatch_00000664.h"

void Unk_DllBattleMatch_vtable_0001F20C::Community1(const Unk_DllBattleMatch_CommunityList *list)
{
    if (!list || list->m_size == 0) {
        m_38 = 8;
        return;
    }
    bool found = false;
    for (Unk_DllBattleMatch_CommunityNode *node = list->m_end->m_next; list->m_end != node; node = node->m_next) {
        if (m_64 == sub_DllBattleMatch_00000664(&node->m_id, 0)) {
            m_38 = 2;
            m_74 = node->m_c;
            found = true;
            break;
        }
    }
    if (!found) {
        m_38 = 8;
    }
}
