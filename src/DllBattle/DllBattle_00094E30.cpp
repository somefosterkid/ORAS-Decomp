//! DllBattle:0x00094E30 sub_DllBattle_00094E30
#include "types.h"
#include "DllBattle/Unk_DllBattle_000956C4.h"
#include "DllBattle/Btl_WazaView.h"

extern "C" void sub_DllBattle_00094E30(Unk_DllBattle_000956C4_Obj *self)
{
    sub_DllBattle_00001708(self->m_11C, 1);
    sub_DllBattle_000584D4(self->m_110, data_DllBattle_000D8E6C[1].m_04);
    sub_DllBattle_00001BC8(self->m_118, 1);
}
