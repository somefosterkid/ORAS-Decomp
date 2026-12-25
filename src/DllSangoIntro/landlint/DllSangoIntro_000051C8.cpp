//! DllSangoIntro:0x000051C8 sub_DllSangoIntro_000051C8
#include "types.h"
#include "DllSangoIntro/Unk_DllSangoIntro_this_000051C8.h"
extern "C" void sub_DllSangoIntro_00005AE8(Unk_DllSangoIntro_this_000051C8 *self);
extern "C" void sub_DllSangoIntro_000007B8(void *owner, u8 **params);
extern "C" void sub_DllSangoIntro_000007C0(u8 *block, void *text);
extern "C" void sub_DllSangoIntro_000007C8(u8 *block, void *text);
extern "C" bool sub_DllSangoIntro_000051C8(Unk_DllSangoIntro_this_000051C8 *self)
{
    bool result = false;
    switch (self->m_60) {
    case 1:
        sub_DllSangoIntro_00005AE8(self);
        break;
    case 2:
        self->m_98 = (*self->m_58)->m_3418;
        self->m_9C = 0;
        self->m_A0 = 0;
        self->m_A4 = 0;
        self->m_A8 = 0;
        self->m_AC = self->m_B8;
        self->m_B0 = 0;
        self->m_B4 = 0;
        self->m_B5 = 0;
        sub_DllSangoIntro_000007B8(self->m_1C, &self->m_98);
        self->m_60 = 3;
        break;
    case 3:
        if (self->m_B4 != 0) {
            u8 *block = (*self->m_58)->m_129A0;
            sub_DllSangoIntro_000007C0(block, self->m_B8);
            sub_DllSangoIntro_000007C8(block, self->m_B8);
        }
        self->m_60 = 1;
        self->m_64 = 4;
        self->m_68 = 2;
        break;
    default:
        result = true;
        break;
    }
    return result;
}
