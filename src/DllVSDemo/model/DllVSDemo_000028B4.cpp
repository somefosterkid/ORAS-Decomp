//@flags: fpreg
//! DllVSDemo:0x000028B4 sub_DllVSDemo_000028B4
#include "types.h"
#include "HeapNew.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000033E0.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000034CC.h"

void *sub_0010E060(Unk_DllVSDemo_000028B4_GameData *data);

extern "C" u32 sub_DllVSDemo_000028B4(Unk_DllVSDemo_vtable_000034CC *self, Unk_DllVSDemo_000028B4_Manager *manager)
{
    self->m_20 = sub_001120AC(sub_0012BCA4(0x16), 0xd7, 0x1000, 0, 0);
    Unk_DllVSDemo_vtable_000033E0 *system = new (self->m_20) Unk_DllVSDemo_vtable_000033E0(self->m_28);
    self->m_24 = system;
    system->m_30 = manager->m_14->m_1c;
    system->m_34 = sub_0010E060(manager->m_14);
    return 1;
}
