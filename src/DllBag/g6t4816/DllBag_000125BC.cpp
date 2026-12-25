//@flags: fpreg
//! DllBag:0x000125BC sub_DllBag_000125BC
#include "types.h"
#include "DllBag/Unk_DllBag_struct_000087AC.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/sub_DllBag_00000470.h"
#include "DllBag/sub_DllBag_00000998.h"
#include "DllBag/sub_DllBag_00000990.h"
#include "DllBag/sub_DllBag_000005B8.h"
#include "DllBag/sub_DllBag_00000548.h"

extern "C" void sub_DllBag_000125BC(Unk_DllBag_struct_000087AC *self, Unk_main_vtable_005DE8D4 *item) {
    u32 have;

    sub_DllBag_000001E8(self->m_8, 1, 0xBE, 1);
    sub_DllBag_000001E8(self->m_8, 1, 0x10D, 1);
    have = sub_DllBag_00000470(item);
    sub_DllBag_00000998(self->m_8, 1, 0x85, (f32) sub_DllBag_00000990(have, sub_DllBag_000005B8(item), 0x64));
    sub_DllBag_00000548(self->m_8, 1, 0xB4, 0x9E, sub_DllBag_00000470(item), 3, 0, 0, 1);
    sub_DllBag_000001E8(self->m_8, 1, 0xB4, 1);
    sub_DllBag_000001E8(self->m_8, 1, 0xB6, 1);
    sub_DllBag_00000548(self->m_8, 1, 0xB8, 0x9E, sub_DllBag_000005B8(item), 3, 0, 0, 1);
    sub_DllBag_000001E8(self->m_8, 1, 0xB8, 1);
    sub_DllBag_000001E8(self->m_8, 1, 0x119, 0);
}
