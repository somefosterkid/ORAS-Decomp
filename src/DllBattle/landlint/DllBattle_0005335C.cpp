//! DllBattle:0x0005335C sub_DllBattle_0005335C
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5EE0.h"
#include "DllBattle/sub_DllBattle_000015F0.h"
#include "DllBattle/sub_DllBattle_00001600.h"

extern "C" void sub_DllBattle_0005335C(Unk_DllBattle_vtable_000E5EE0 *self)
{
    u8 pages = self->m_f8[self->m_d4.m_kind].GetPageNum();
    if (self->m_30c < (u8)(pages - 1)) {
        sub_DllBattle_000015F0(self->m_f0, 7, 1);
    } else {
        sub_DllBattle_00001600(self->m_f0, 7, 1);
    }
}
