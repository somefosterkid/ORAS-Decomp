//@flags: fpreg
//! DllBattle:0x000087DC _ZN17Unk_DllBattle_Cmd7Cmd87DCEjPKj
#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "DllBattle/sub_DllBattle_0007B158.h"

bool Unk_DllBattle_Cmd::Cmd87DC(u32 unused, const u32 *args) {
    s8 value = args[0];
    u8 value2 = value;
    u8 value3 = (u8)args[1];
    u8 value4 = (u8)args[2];
    sub_DllBattle_0007B158(reinterpret_cast<Unk_DllBattle_struct_00071C90_A1 *>(m_table->slot(value2)), value3, value4);
    return true;
}
