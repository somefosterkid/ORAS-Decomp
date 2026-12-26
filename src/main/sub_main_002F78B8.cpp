//@flags: O2
//! 0x002F78B8 sub_main_002F78B8
#include "types.h"
#include "Unk_main_vtable_005DB6A0.h"
#include "nw_ut_Flag_g6t897.h"

static inline void Part_sub_main_002F78B8(Unk_main_vtable_005DB6A0 *self, Unk_main_vtable_005DB6A0_Poly *parent, u32 f)
{
    self->m_38 = f;
    if (nw::ut::CheckFlag<u32>(self->m_88, 0x800) || (parent != 0 && nw::ut::CheckFlag<u32>(parent->m_38, 2))) {
        f |= 2;
    } else {
        f &= ~2;
    }
    self->m_38 = f;
}

extern "C" void sub_main_002F78B8(Unk_main_vtable_005DB6A0 *self)
{
    Unk_main_vtable_005DB6A0_Poly *parent = self->m_c;
    u32 f = self->m_38;
    s8 vis = self->m_30;
    if ((parent == 0 || nw::ut::CheckFlag<u32>(parent->m_38, 1)) && vis != 0) {
        f |= 1;
    } else {
        f &= ~1;
    }
    f &= ~2;
    Part_sub_main_002F78B8(self, parent, f);
}
