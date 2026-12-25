//@flags: fpreg
//! DllBattle:0x00007C54 _ZN17Unk_DllBattle_Cmd7Cmd7C54EjPKj
#include "DllBattle/Unk_DllBattle_Cmd.h"

static __forceinline void Body_7C54(Unk_DllBattle_Cmd *cmd, const u32 *args) {
    s8 *ptr;
    u8 value;
    Unk_DllBattle_Slot *slot = cmd->m_table->slot((u8)args[0]);
    const u32 *p4 = args + 1;
    value = (u8)p4[1];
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
    if (!(*ptr >= 0xC)) {
        if (!(value + *ptr <= 0xC)) {
            value = 0xC - *ptr;
        }
        *ptr = value + *ptr;
    }
}

bool Unk_DllBattle_Cmd::Cmd7C54(u32 unused, const u32 *args) {
    Body_7C54(this, args);
    return true;
}
