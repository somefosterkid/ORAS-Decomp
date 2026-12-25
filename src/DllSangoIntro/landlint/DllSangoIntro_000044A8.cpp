//! DllSangoIntro:0x000044A8 sub_DllSangoIntro_000044A8
#include "types.h"
#include "DllSangoIntro/Unk_DllSangoIntro_this_00003F30.h"
#include "DllSangoIntro/sub_DllSangoIntro_000003E0.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000460.h"
#include "DllSangoIntro/sub_DllSangoIntro_000004D0.h"

extern "C" void sub_DllSangoIntro_000044A8(Unk_DllSangoIntro_this_00003F30 *self) {
    if (self->m_44 != 0) {
        sub_DllSangoIntro_00000438(self->m_74, 0x25)->SetVisible();
        sub_DllSangoIntro_00000438(self->m_74, 0x10)->SetShown(false);
        sub_DllSangoIntro_00000438(self->m_74, 0x13)->SetShown(false);
        sub_DllSangoIntro_00000438(self->m_74, 0x14)->SetVisible();
        sub_DllSangoIntro_00000438(self->m_74, 0x47)->SetShown(false);
        if (!(sub_DllSangoIntro_000003E0(&self->m_18->m_10->m_world->m_129a0) != 0)) {
            self->StartAnim(9);
        } else {
            self->StartAnim(0xB);
        }
        self->StartAnim(6);
        self->StartAnim(7);
        sub_DllSangoIntro_00000460(self->m_74, 6, sub_DllSangoIntro_000004D0(self->m_74, 6) - 1.0f);
        sub_DllSangoIntro_00000460(self->m_74, 7, sub_DllSangoIntro_000004D0(self->m_74, 7) - 1.0f);
        self->StartAnim(8);
        if (sub_DllSangoIntro_00000440(self->m_74, 0xD) == 0) {
            sub_DllSangoIntro_00000450(self->m_74, 0xD, 0);
            sub_DllSangoIntro_00000458(self->m_74, 0xD, 1);
        }
        sub_DllSangoIntro_00000438(self->m_74, 0x59)->SetShown(false);
    }
}
