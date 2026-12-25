//! DllBattle:0x00008F48 _ZN17Unk_DllBattle_Cmd7Cmd8F48EjPKj
#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "DllBattle/sub_DllBattle_000778FC.h"

bool Unk_DllBattle_Cmd::Cmd8F48(u32 unused, const u32 *args) {
    u32 uVar1 = *args;
    Unk_DllBattle_Slot *slot = m_table->slot((u8)uVar1);
    sub_DllBattle_000778FC(slot, 1, args[1] & 0xff);
    sub_DllBattle_000778FC(slot, 2, args[2] & 0xff);
    sub_DllBattle_000778FC(slot, 3, args[3] & 0xff);
    sub_DllBattle_000778FC(slot, 4, args[4] & 0xff);
    sub_DllBattle_000778FC(slot, 5, args[5] & 0xff);
    sub_DllBattle_000778FC(slot, 6, args[6] & 0xff);
    sub_DllBattle_000778FC(slot, 7, args[7] & 0xff);
    if ((args[8] & 0xff) <= 3) {
        slot->m_unk152[3] = (u8)args[8];
    }
    return true;
}
