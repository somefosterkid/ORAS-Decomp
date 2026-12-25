//@flags: fpreg
//! DllBattle:0x00008E30 _ZN17Unk_DllBattle_Cmd7Cmd8E30EjPKj
#include "DllBattle/Unk_DllBattle_Cmd.h"

static __forceinline void Body_8E30(Unk_DllBattle_Cmd *cmd, const u32 *args) {
    s32 temp_r1;
    s32 temp_r1_2;
    s8 *var_r0;
    s8 temp_r1_3;
    u8 var_r2;
    temp_r1 = args[0];
    Unk_DllBattle_Slot *slot = cmd->m_table->slot((u8)temp_r1);
    temp_r1_2 = args[1];
    var_r2 = (u8)args[2];
    switch ((u8)temp_r1_2) {
    case 1: var_r0 = &slot->m_unk104[0]; break;
    case 2: var_r0 = &slot->m_unk104[1]; break;
    case 3: var_r0 = &slot->m_unk104[2]; break;
    case 4: var_r0 = &slot->m_unk104[3]; break;
    case 5: var_r0 = &slot->m_unk104[4]; break;
    case 6: var_r0 = &slot->m_unk104[5]; break;
    case 7: var_r0 = &slot->m_unk104[6]; break;
    case 0:
    default: f_DllBattle_000003A8(0, 0, 0); return;
    }
    temp_r1_3 = *var_r0;
    if (!(temp_r1_3 <= 0)) {
        if (!(temp_r1_3 - var_r2 >= 0)) {
            var_r2 = (u8)temp_r1_3;
        }
        *var_r0 = temp_r1_3 - var_r2;
    }
}

bool Unk_DllBattle_Cmd::Cmd8E30(u32 unused, const u32 *args) {
    Body_8E30(this, args);
    return true;
}
