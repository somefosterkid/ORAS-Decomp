//@flags: fpreg
//! DllBattle:0x000ADFD8 f_DllBattle_000ADFD8
#include "BattleTeamLink.h"

// Registers each present member of another side as a neighbour of the member at index, and the other way round.
extern "C" void f_DllBattle_000ADFD8(BattleTeamMember* members, u32 index, BattleTeamField* field) {
    u8 mine = members[index].m_team;
    if (mine == 0x1F) {
        return;
    }
    for (u32 i = 0; i < 10; i++) {
        if (members[i].m_present == 0) {
            continue;
        }
        u8 other = members[i].m_team;
        if (other == 0x1F || other == mine) {
            continue;
        }
        if (mine == 0x1F || (other >= 12) != (mine >= 12)) {
            field->ListOf(other)->AddUnique(mine);
            field->ListOf(mine)->AddUnique(members[i].m_team);
        }
    }
}

void BattleLinkedIds::AddUnique(u8 id) {
    u32 i = 0;
    for (; i < m_count; i++) {
        if (m_ids[i] == id) {
            return;
        }
    }
    if (i < 0x18) {
        m_ids[i] = id;
        m_count = m_count + 1;
    }
}
