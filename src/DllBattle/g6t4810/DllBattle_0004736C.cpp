//! DllBattle:0x0004736C sub_DllBattle_0004736C
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "proto/sub_DllBattle_0005BB9C.h"
#include "DllBattle/sub_DllBattle_0005EBD0.h"
#include "DllBattle/sub_DllBattle_0004E1BC.h"

extern "C" u32 sub_DllBattle_0004736C(Unk_DllBattle_vtable_000E57E0 *self) {
    {
        Unk_DllBattle_vtable_000E5A68 *part = &self->m_190->m_144;
        part->m_50 = 0;
        part->m_73 = 0;
        sub_DllBattle_0005BB9C(0);
        sub_DllBattle_0005EBD0(part->m_3c, 1);
    }
    sub_DllBattle_0004E1BC(&self->m_190->m_144);
    return 1;
}
