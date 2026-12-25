//! DllBattle:0x00096080 sub_DllBattle_00096080
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000960E0.h"
#include "DllBattle/BtlPanelSteps.h"
#include "DllBattle/Btl_WazaView.h"

extern "C" void sub_DllBattle_00096080(Unk_sub_DllBattle_000960E0_Arg0 *self)
{
    sub_DllBattle_00001708(self->m_e4, 1);
    sub_DllBattle_000584D4(self->m_d8, data_DllBattle_000D809C[1].unk_8);
    sub_DllBattle_00001BC8(self->m_e0, 1);
}
