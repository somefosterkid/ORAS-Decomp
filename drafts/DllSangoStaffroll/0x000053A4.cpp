//@flags: O2
//! DllSangoStaffroll:0x000053A4 sub_DllSangoStaffroll_000053A4
#include "types.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_vtable_00006660.h"
extern "C" void *data_DllSangoStaffroll_00006660[];

extern "C" u8 *sub_DllSangoStaffroll_00000708(u8 *arg0);

// Stores follow the game's order: +0x24, vptr at +0, +0x20, +0x28, +0x2c, +0x30, +0x34.
// The vptr store is still a hand store, so honest.py may refuse this draft.
extern "C" void sub_DllSangoStaffroll_000053A4(u8 *arg0, void *arg1) {
    Unk_DllSangoStaffroll_vtable_00006660 *self =
        (Unk_DllSangoStaffroll_vtable_00006660 *)sub_DllSangoStaffroll_00000708(arg0);
    self->m_24 = 0;
    *(void **)self = data_DllSangoStaffroll_00006660;
    self->m_20 = arg1;
    self->m_28 = 0;
    self->m_2c = 0;
    self->m_30 = 0;
    self->m_34 = 0;
}
