//! DllBattle:0x00012F5C sub_DllBattle_00012F5C
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5FC0.h"

extern "C" void sub_DllBattle_00012F5C(Unk_DllBattle_vtable_000E5FC0 *self) {
    Vec3 vec3;
    if (self->m_60 != 0) {
        if (self->m_84 != 1) {
            vec3 = *self->m_60->vf2();
            vec3.x += self->m_8c;
            vec3.y += self->m_90;
            vec3.z += self->m_94;
            self->vf3(&vec3);
        } else {
            Vec3 vec32;
            vec32.Set(0.0f, 0.0f, 0.0f);
            vec3.Set(0.0f, 0.0f, 0.0f);
            self->m_60->vf39(&self->m_64, &vec32, &vec3);
            vec32.x += self->m_8c;
            vec32.y += self->m_90;
            vec32.z += self->m_94;
            self->vf3(&vec32);
            if (self->m_88 != 0) {
                if (!(self->m_88 & 1)) {
                    vec3.x = 0.0f;
                }
                if (!(self->m_88 & 2)) {
                    vec3.y = 0.0f;
                }
                if (!(self->m_88 & 4)) {
                    vec3.z = 0.0f;
                }
                vec3.x += self->m_98;
                vec3.y += self->m_9c;
                vec3.z += self->m_a0;
                self->vf22(&vec3);
            }
        }
    } else {
        Unk_DllBattle_AnchorA4 *other = self->m_a4;
        if ((other != 0) && (self->m_ac == 1)) {
            other->vf61(self->m_a8, &vec3);
            self->vf3(&vec3);
        }
    }
}
