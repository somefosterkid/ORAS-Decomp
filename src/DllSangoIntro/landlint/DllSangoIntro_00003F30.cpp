//! DllSangoIntro:0x00003F30 sub_DllSangoIntro_00003F30
#include "types.h"
#include "DllSangoIntro/Unk_DllSangoIntro_this_00003F30.h"

extern "C" void sub_DllSangoIntro_00003F30(Unk_DllSangoIntro_this_00003F30 *self) {
    switch (self->m_20) {
    case 7:
        break;
    case 8:
        if (self->m_24 > 0) switch (self->m_24) {
        case 1:
            sub_DllSangoIntro_00000438(self->m_74, 0x25)->SetVisible();
            self->StartAnim(6);
            self->m_24++;
            break;
        case 2:
            if (sub_DllSangoIntro_00000530(self->m_74, 6)) {
                sub_DllSangoIntro_00000438(self->m_74, 0x14)->SetVisible();
                self->StartAnim(7);
                self->m_24++;
            }
            break;
        case 3:
            if (!sub_DllSangoIntro_00000530(self->m_74, 7)) {
                break;
            }
            self->StartAnim(8);
            self->m_24++;
            // fall through
        case 4:
            self->StartAnim(9);
            sub_DllSangoIntro_00000438(self->m_74, 0x59)->SetVisible();
            self->m_24++;
            self->m_20 = 9;
            break;
        case 5:
            break;
        case 6:
            self->m_24 = 7;
            self->m_20 = 9;
            break;
        }
        break;
    case 9:
        if (sub_DllSangoIntro_00000440(self->m_74, 0xa)) {
            if (sub_DllSangoIntro_00000530(self->m_74, 0xa)) {
                sub_DllSangoIntro_00000448(self->m_74, 0xa);
                self->StartAnim(0xb);
            }
        } else if (sub_DllSangoIntro_00000440(self->m_74, 0xc)) {
            if (sub_DllSangoIntro_00000530(self->m_74, 0xc)) {
                sub_DllSangoIntro_00000448(self->m_74, 0xc);
                self->StartAnim(9);
            }
        }
        break;
    case 10:
        break;
    case 11:
        switch (self->m_24) {
        case 0:
            sub_DllSangoIntro_00000438(self->m_74, 0x25)->SetVisible();
            self->StartAnim(6);
            self->m_24++;
            break;
        case 1:
            if (sub_DllSangoIntro_00000530(self->m_74, 6)) {
                sub_DllSangoIntro_00000438(self->m_74, 0x47)->SetVisible();
                self->StartAnim(0xe);
                self->m_24++;
            }
            break;
        case 2:
            if (sub_DllSangoIntro_00000530(self->m_74, 0xe)) {
                self->m_24++;
            }
            break;
        }
        break;
    }
}
