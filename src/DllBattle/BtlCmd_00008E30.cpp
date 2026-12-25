//@flags: fpreg
//! DllBattle:0x00008E30 _ZN17Unk_DllBattle_Cmd7Cmd8E30EjPKj
#include "DllBattle/Unk_DllBattle_Cmd.h"

static __forceinline void Body_8E30(Unk_DllBattle_Cmd *cmd, const u32 *args) {
    s8 *ptr;
    s8 value;
    u8 value2;
    Unk_DllBattle_Slot *slot = cmd->m_table->slot((u8)args[0]);
    value2 = (u8)args[2];
    switch ((u8)args[1]) {
    case 1: ptr = &slot->m_unk104[0]; break;
    case 2: ptr = &slot->m_unk104[1]; break;
    case 3: ptr = &slot->m_unk104[2]; break;
    case 4: ptr = &slot->m_unk104[3]; break;
    case 5: ptr = &slot->m_unk104[4]; break;
    case 6: ptr = &slot->m_unk104[5]; break;
    case 7: ptr = &slot->m_unk104[6]; break;
    case 0:
    default: f_DllBattle_000003A8(0, 0, 0); return;
    }
    value = *ptr;
    if (!(value <= 0)) {
        if (!(value - value2 >= 0)) {
            value2 = (u8)value;
        }
        *ptr = value - value2;
    }
}

bool Unk_DllBattle_Cmd::Cmd8E30(u32 unused, const u32 *args) {
    Body_8E30(this, args);
    return true;
}
