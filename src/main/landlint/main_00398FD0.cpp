//! 0x00398FD0 sub_main_00398FD0
#include "types.h"
#include "Unk_main_vtable_005DDFFC.h"
#include "Unk_main_vtable_005E1318_Table.h"

extern "C" void sub_main_00398FD0(Unk_main_vtable_005DDFFC *self, s32 i, s32 on) {
    Unk_00399A70_Sheet *e = &self->m_6c[i];
    if (on) e->m_flagsEC |= 0x100000; else e->m_flagsEC &= ~0x100000;
    e->m_ec = e->m_flagsEC | 2;
    if (e->m_flagsEC & 0x100000) e->m_f4 |= 8; else e->m_f4 &= ~8;
}
