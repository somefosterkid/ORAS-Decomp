//! DllSangoIntro:0x000054F0 sub_DllSangoIntro_000054F0
#include "types.h"
#include "DllSangoIntro/Unk_DllSangoIntro_this_000051C8.h"
#include "DllSangoIntro/Unk_DllSangoIntro_vtable_00008320.h"

extern "C" void sub_DllSangoIntro_000054F0(Unk_DllSangoIntro_this_000051C8 *param_1) {
    Unk_SI000051C8_Record *puVar1;
    puVar1 = static_cast<Unk_SI000051C8_Record *>(static_cast<void *>(sub_DllSangoIntro_00000190(sizeof(Unk_SI000051C8_Record), param_1->m_20)));
    if (puVar1 != 0) {
        puVar1->m_0 = 0;
        puVar1->m_4 = 0;
        puVar1->m_8 = 0;
        puVar1->m_c = 0;
        puVar1->m_10 = 0;
        puVar1->m_14 = 0;
        puVar1->m_18 = 0;
        puVar1->m_1c = 0;
        puVar1->m_20 = 0;
        puVar1->m_24 = 0;
        puVar1->m_28 = 0;
        puVar1->m_2c = 0;
        {
            u8 *at_1 = &puVar1->m_2d;
            *at_1 = 2;
        }
    }
    param_1->m_88 = puVar1;
    puVar1->m_0 = param_1->m_48;
    param_1->m_88->m_4 = param_1->m_4C;
    param_1->m_88->m_8 = param_1->m_50;
    param_1->m_88->m_c = param_1->m_54;
    param_1->m_88->m_10 = param_1->m_58;
    param_1->m_88->m_14 = param_1->unk_74;
    param_1->m_88->m_18 = param_1->m_7C;
    param_1->m_88->m_1c = param_1->m_80;
    param_1->m_88->m_20 = param_1->m_84;
    param_1->m_88->m_24 = param_1->m_8C;
    param_1->m_88->m_28 = param_1->m_90;
    param_1->m_68 = (int)(param_1->m_68 + 1) % 0x14;
    param_1->m_6C = 0;
}
