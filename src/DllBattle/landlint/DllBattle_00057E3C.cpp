//! DllBattle:0x00057E3C sub_DllBattle_00057E3C
#include "types.h"
#include "DllBattle/BattleAppCtor.h"
#include "DllBattle/sub_DllBattle_00001740.h"
#include "DllBattle/sub_DllBattle_00001748.h"

extern "C" void sub_DllBattle_00057E3C(Unk_DllBattle_vtable_000E5E8C *self, u32 handle)
{
    Unk_main_vtable_005DD6F8 *arc = new (self->m_c) Unk_main_vtable_005DD6F8(self->m_c, 0x5D, 1);
    void *mgr = self->m_1c;
    Unk_DllBattle_vtable_000E5E8C_Part *part = self->m_18;
    self->m_28 = sub_DllBattle_00001740(mgr, part, arc, 0, 1, 0);
    delete arc;
    sub_DllBattle_00001748(self->m_1c, self->m_28, handle, 0x10000);
    sub_DllBattle_00000B78(self->m_1c, handle, 0x10000);
}
