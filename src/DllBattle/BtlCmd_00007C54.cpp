//@flags: fpreg
//! DllBattle:0x00007C54 _ZN17Unk_DllBattle_Cmd7Cmd7C54EjPKj
#include "DllBattle/Unk_DllBattle_Cmd.h"

static __forceinline void Body_7C54(Unk_DllBattle_Cmd *cmd, const u32 *args) {
    s8 *var_r0;
    u8 var_r1;
    Unk_DllBattle_Slot *slot = cmd->m_table->slot((u8)args[0]);
    const u32 *p4 = args + 1;
    var_r1 = (u8)p4[1];
    switch ((u8)args[1]) {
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
    if (!(*var_r0 >= 0xC)) {
        if (!(var_r1 + *var_r0 <= 0xC)) {
            var_r1 = 0xC - *var_r0;
        }
        *var_r0 = var_r1 + *var_r0;
    }
}

bool Unk_DllBattle_Cmd::Cmd7C54(u32 unused, const u32 *args) {
    Body_7C54(this, args);
    return true;
}
