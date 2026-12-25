//! DllSangoIntro:0x000054F0 sub_DllSangoIntro_000054F0
#include "types.h"
#include "DllSangoIntro/Unk_DllSangoIntro_this_000051C8.h"
#include "DllSangoIntro/Unk_DllSangoIntro_vtable_00008320.h"

extern "C" void sub_DllSangoIntro_000054F0(Unk_DllSangoIntro_this_000051C8 *object) {
    Unk_SI000051C8_Record *record;
    record = static_cast<Unk_SI000051C8_Record *>(static_cast<void *>(sub_DllSangoIntro_00000190(sizeof(Unk_SI000051C8_Record), object->m_20)));
    if (record != 0) {
        record->m_0 = 0;
        record->m_4 = 0;
        record->m_8 = 0;
        record->m_c = 0;
        record->m_10 = 0;
        record->m_14 = 0;
        record->m_18 = 0;
        record->m_1c = 0;
        record->m_20 = 0;
        record->m_24 = 0;
        record->m_28 = 0;
        record->m_2c = 0;
        {  // needed for the match
            u8 *at_1 = &record->m_2d;
            *at_1 = 2;
        }
    }
    object->m_88 = record;
    record->m_0 = object->m_48;
    object->m_88->m_4 = object->m_4C;
    object->m_88->m_8 = object->m_50;
    object->m_88->m_c = object->m_54;
    object->m_88->m_10 = object->m_58;
    object->m_88->m_14 = object->unk_74;
    object->m_88->m_18 = object->m_7C;
    object->m_88->m_1c = object->m_80;
    object->m_88->m_20 = object->m_84;
    object->m_88->m_24 = object->m_8C;
    object->m_88->m_28 = object->m_90;
    object->m_68 = (int)(object->m_68 + 1) % 0x14;
    object->m_6C = 0;
}
