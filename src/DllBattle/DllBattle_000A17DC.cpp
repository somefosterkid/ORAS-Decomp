//! DllBattle:0x000A17DC sub_DllBattle_000A17DC
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5EE0.h"
#include "DllBattle/sub_DllBattle_00001B90.h"
#include "DllBattle/sub_DllBattle_00001DA0.h"
#include "DllBattle/sub_DllBattle_000A1804.h"

extern "C" void sub_DllBattle_000A17DC(Unk_DllBattle_vtable_000E5EE0 *self) {
    sub_DllBattle_00001DA0(self->m_f0, self->m_d4.m_8s);
    sub_DllBattle_00001B90(self->m_f0);
    sub_DllBattle_000A1804(self);
}
