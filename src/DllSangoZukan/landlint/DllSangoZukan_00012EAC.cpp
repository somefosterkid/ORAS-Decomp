//! DllSangoZukan:0x00012EAC sub_DllSangoZukan_00012EAC
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030C80.h"
#include "proto/sub_DllSangoZukan_000002E0.h"
#include "nw/lyt/Pane.h"

extern "C" void sub_DllSangoZukan_00012EAC(Unk_DllSangoZukan_vtable_00030C80 *self, s32 arg1, s32 arg2) {
    s8 temp_r2;
    u32 id;
    id = 0x17D;
    temp_r2 = self->m_6a9;
    s8 temp_r2_l = temp_r2;
    if (!(!(self->m_66c == 0))) {
        if (!(temp_r2_l == 0)) {
            sub_DllSangoZukan_000002E0(self->m_34, 0x17DU)->SetVisible(true);
            return;
        }
        sub_DllSangoZukan_000002E0(self->m_34, 0x164U)->SetVisible(true);
        return;
    }
    if (!(temp_r2_l != 0)) {
        id = 0x164;
    }
    sub_DllSangoZukan_000002E0(self->m_34, id)->SetVisible(false);
}
