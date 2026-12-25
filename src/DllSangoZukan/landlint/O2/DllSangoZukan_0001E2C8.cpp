//@flags: O2
//! DllSangoZukan:0x0001E2C8 sub_DllSangoZukan_0001E2C8
#include "types.h"
#include "Unk_DllSangoZukan_vtable_00030FF8.h"
#include "proto/sub_DllSangoZukan_000002E0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000003E8.h"

extern "C" void sub_DllSangoZukan_0001E2C8(Unk_DllSangoZukan_vtable_00030FF8 *self) {
    if (self->m_link18->m_30 != 0) {
        sub_DllSangoZukan_000003E8(self->m_link18->m_30->m_20, 0);
    }
    s32 zero = 0;
    self->m_48->m_flag &= 0xFE;
    sub_DllSangoZukan_000002E0(self->m_38, 0x46)->SetVisible(false);
    sub_DllSangoZukan_000002E0(self->m_34, 0x164)->SetVisible(false);
    sub_DllSangoZukan_000002E0(self->m_34, 0x17D)->SetVisible(false);
    nw::lyt::Pane *pane = sub_DllSangoZukan_000002E0(self->m_38, 0x72);
    u8 *flag = &pane->m_flag;
    *flag = pane->m_flag & 0xFE;
    self->m_644 = 6;
    self->m_clear65C = zero;
    self->m_68c = zero;
    self->m_668 = zero;
}
