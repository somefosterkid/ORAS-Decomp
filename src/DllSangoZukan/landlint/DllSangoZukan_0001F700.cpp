//! DllSangoZukan:0x0001F700 sub_DllSangoZukan_0001F700
#include "types.h"
#include "Unk_DllSangoZukan_vtable_00030FF8.h"
#include "DllSangoZukan/sub_DllSangoZukan_000004E0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000004E8.h"
#include "DllSangoZukan/sub_DllSangoZukan_000004F0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000004F8.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000500.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000CB0.h"

extern "C" void sub_DllSangoZukan_0001F700(Unk_DllSangoZukan_vtable_00030FF8 *self) {
    void *msg = sub_DllSangoZukan_000004E0(self->m_link18->m_8);
    void *r6 = sub_DllSangoZukan_000004F0(msg, sub_DllSangoZukan_000004E8(self->m_link18->m_8, 0));
    void *r5 = sub_DllSangoZukan_000004F0(msg, sub_DllSangoZukan_000004E8(self->m_link18->m_8, 2));
    void *r3 = sub_DllSangoZukan_000004F0(msg, sub_DllSangoZukan_000004E8(self->m_link18->m_8, 1));
    if ((self->m_3c != 0) && (self->m_48->m_flag & 1)) {
        sub_DllSangoZukan_00000500(self->m_3c, self->m_link18->m_8, 1, r3, 0);
    }
    if ((self->m_34 != 0) && (self->m_40->m_flag & 1)) {
        sub_DllSangoZukan_00000500(self->m_34, self->m_link18->m_8, 0, r6, r5);
    }
    if (self->m_648 != 0) {
        sub_DllSangoZukan_00000CB0(self->m_648);
    }
    if (self->m_index == 5) {
        if (self->m_698 != 0) {
            self->m_698->vf14(self->m_link18->m_8, 0);
        }
    }
    if (self->m_6ac != 0) {
        if (self->m_6ac->m_18 != 0) {
            sub_DllSangoZukan_000004F8(self->m_6ac->m_18, self->m_6ac->m_2c);
        }
    }
}
