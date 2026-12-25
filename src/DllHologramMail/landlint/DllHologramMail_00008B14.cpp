//! DllHologramMail:0x00008B14 sub_DllHologramMail_00008B14
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"
#include "DllHologramMail/sub_DllHologramMail_000003D0.h"
#include "DllHologramMail/sub_DllHologramMail_000004F8.h"
#include "DllHologramMail/sub_DllHologramMail_00000500.h"
#include "DllHologramMail/sub_DllHologramMail_00000508.h"
#include "DllHologramMail/sub_DllHologramMail_00000878.h"
#include "DllHologramMail/sub_DllHologramMail_00000880.h"
#include "DllHologramMail/sub_DllHologramMail_00000888.h"
#include "DllHologramMail/sub_DllHologramMail_00000890.h"
#include "DllHologramMail/sub_DllHologramMail_00000898.h"

extern "C" void sub_DllHologramMail_00008B14(Unk_DllHologramMail_vtable_0000F0F4 *self) {
    sub_DllHologramMail_000003D0(self->m_5c, self->m_58, 0);
    if (self->m_a9 == 0) {
        void *obj = self->m_88;
        if (obj != 0) {
            f32 value;
            s32 value2;
            sub_DllHologramMail_000004F8(obj, &value2, &value);
            if (self->m_a0 != 0 && self->m_b0 == 0) {
                sub_DllHologramMail_00000500(self->m_98, value);
            }
        }
    }
    self->m_8c->vf9();
    sub_DllHologramMail_00000508(self->m_ac, self->m_58, 1);
    if (self->m_cd != 0) {
        sub_DllHologramMail_00000878(self->m_5c, 1);
        u32 state = sub_DllHologramMail_00000880(self->m_5c);
        if (self->m_cc == 1) {
            if (state == 4) {
                self->m_80->vf5();
            }
        } else if (state == 0) {
            self->m_80->vf5();
        }
    }
    if (self->m_ce != 0) {
        if (self->m_b8 != 0) {
            sub_DllHologramMail_00000888(self->m_b8, 1);
        }
    }
    if (self->m_bc != 0) {
        sub_DllHologramMail_00000890(self->m_bc);
    }
    if (self->m_c0 != 0 && self->m_c0->m_8 != 0) {
        sub_DllHologramMail_00000898(self->m_c0->m_4);
    }
}
