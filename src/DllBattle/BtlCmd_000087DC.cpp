//@flags: fpreg
//! DllBattle:0x000087DC _ZN17Unk_DllBattle_Cmd7Cmd87DCEjPKj
#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "DllBattle/sub_DllBattle_0007B158.h"

bool Unk_DllBattle_Cmd::Cmd87DC(u32 unused, const u32 *args) {
    s8 temp_r1 = args[0];
    u8 temp_r1_c = temp_r1;
    Unk_DllBattle_SlotTable *t = m_table;
    u8 temp_r7 = (u8)args[1];
    u8 temp_r6 = (u8)args[2];
    sub_DllBattle_0007B158(reinterpret_cast<Unk_DllBattle_struct_00071C90_A1 *>(t->slot(temp_r1_c)), temp_r7, temp_r6);
    return true;
}
