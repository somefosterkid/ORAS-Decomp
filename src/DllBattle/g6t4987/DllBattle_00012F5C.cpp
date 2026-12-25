//! DllBattle:0x00012F5C sub_DllBattle_00012F5C
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5FC0.h"

extern "C" void sub_DllBattle_00012F5C(Unk_DllBattle_vtable_000E5FC0 *self) {
    Vec3 sp0;
    if (self->m_60 != 0) {
        if (self->m_84 != 1) {
            sp0 = *self->m_60->vf2();
            sp0.x += self->m_8c;
            sp0.y += self->m_90;
            sp0.z += self->m_94;
            self->vf3(&sp0);
        } else {
            Vec3 spC;
            spC.Set(0.0f, 0.0f, 0.0f);
            sp0.Set(0.0f, 0.0f, 0.0f);
            self->m_60->vf39(&self->m_64, &spC, &sp0);
            spC.x += self->m_8c;
            spC.y += self->m_90;
            spC.z += self->m_94;
            self->vf3(&spC);
            if (self->m_88 != 0) {
                if (!(self->m_88 & 1)) {
                    sp0.x = 0.0f;
                }
                if (!(self->m_88 & 2)) {
                    sp0.y = 0.0f;
                }
                if (!(self->m_88 & 4)) {
                    sp0.z = 0.0f;
                }
                sp0.x += self->m_98;
                sp0.y += self->m_9c;
                sp0.z += self->m_a0;
                self->vf22(&sp0);
            }
        }
    } else {
        Unk_DllBattle_AnchorA4 *other = self->m_a4;
        if ((other != 0) && (self->m_ac == 1)) {
            other->vf61(self->m_a8, &sp0);
            self->vf3(&sp0);
        }
    }
}
