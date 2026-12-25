// whether a slot is still under its count limit
#include "types.h"
#include "BattleTeamLink.h"
#include "DllBattle/Unk_DllBattle_SlotLimit_000D2A3C.h"

//! DllBattle:0x000D2A3C sub_DllBattle_000D2A3C
extern "C" bool sub_DllBattle_000D2A3C(Unk_DllBattle_SlotLimit_000D2A3C *param_1, u32 param_2)
{
    u32 uVar1;
    Unk_DllBattle_SlotLimit_000D2A3C *self = param_1;
    if (6 <= param_2) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_SlotLimit_000D2A3C_Slot *sb0;
    sb0 = &param_1->m_8[param_2];
    if (sb0->m_0 == 0) {
        uVar1 = self->m_4->vf45();
    } else {
        uVar1 = self->m_4->vf46();
    }
    return sb0->m_2 < uVar1;
}
