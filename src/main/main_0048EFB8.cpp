//! 0x0048EFB8 sub_main_0048EFB8
#include "types.h"
#include "Unk_main_vtable_005E1690.h"
#include "main/Unk_main_PlayData.h"
#include "main/sub_main_00490984.h"

extern "C" void sub_main_0048EFB8(Unk_main_vtable_005E1690 *object, void *ptr) {
    int k96;
    k96 = 0xC8U;

    object->m_124 = 2U;
    object->m_126 = 3;
    object->m_120 = (s16) (sub_main_0048AF80(3) + object->m_124);
    object->m_122 = 0;
    u8 k962 = k96;
    u8 value = k962;
    u8 value2 = value;
    object->m_128 = value2;
    object->m_12a = 0x190;
    object->m_12c = (f32) ((f32) (u32) (sub_main_0048AF80(0x190) + object->m_128) * 0.01f);
    object->m_130 = 0xA004A;
    object->m_134 = (s32) (0xA004A | (0xA004A >> 0x13));
    sub_main_00490984(object, ptr);
}
