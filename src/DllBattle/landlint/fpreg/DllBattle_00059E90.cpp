//@flags: fpreg
//! DllBattle:0x00059E90 sub_DllBattle_00059E90
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5BEC.h"
#include "DllBattle/BtlPanelSteps.h"
#include "DllBattle/Btl_WazaView.h"

//! DllBattle:0x00059E90 sub_DllBattle_00059E90
extern "C" void sub_DllBattle_00059E90(Unk_DllBattle_vtable_000E5BEC *list, u32 slot) {
    sub_DllBattle_00001708(list->m_ec, (u8)slot);
    sub_DllBattle_000584D4(list->m_e0, data_DllBattle_000DAE6C[(u8)slot].unk_8);
}
