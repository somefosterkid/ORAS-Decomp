// whether a slot is still under its count limit
#include "types.h"
#include "BattleTeamLink.h"
#include "DllBattle/Unk_DllBattle_SlotLimit_000D2A3C.h"

//! DllBattle:0x000D2A3C sub_DllBattle_000D2A3C
extern "C" bool sub_DllBattle_000D2A3C(Unk_DllBattle_SlotLimit_000D2A3C *slotLimit, u32 index)
{
    u32 count2;
    Unk_DllBattle_SlotLimit_000D2A3C *self = slotLimit;  // needed for the match
    if (6 <= index) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_SlotLimit_000D2A3C_Slot *slot2;
    slot2 = &slotLimit->m_8[index];
    if (slot2->m_0 == 0) {
        count2 = self->m_4->vf45();
    } else {
        count2 = self->m_4->vf46();
    }
    return slot2->m_2 < count2;
}
