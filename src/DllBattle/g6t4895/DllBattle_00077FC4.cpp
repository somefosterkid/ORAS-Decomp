//! DllBattle:0x00077FC4 sub_DllBattle_00077FC4
#include "BattleTeamLink.h"
#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "DllBattle/BtlCtxTableRef.h"
#include "DllBattle/sub_DllBattle_00078024.h"

//! DllBattle:0x00077FC4 sub_DllBattle_00077FC4
extern "C" s32 sub_DllBattle_00077FC4(Unk_DllBattle_CtxTableRef *ref, u32 value, s32 value2) {
    u32 index = value;  // needed for the match
    Unk_DllBattle_SlotTable *table = ref->m_8;
    if (index >= 0x18U) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (table->m_slot[index] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return sub_DllBattle_00078024(ref->m_4, ref->m_8, table->m_slot[index], value2);
}
