//@flags: fpreg
//! DllHologramMail:0x0000DB20 sub_DllHologramMail_0000DB20
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F3B0.h"

extern "C" f32 *sub_DllHologramMail_0000DB20(Unk_DllHologramMail_vtable_0000F3B0 *object) {
    f32 value;
    s32 value2;
    s32 value3;

    if (object->m_18 != 1) {
        value3 = object->m_14;
        value2 = object->m_10 + 1;
        object->m_10 = value2;
        if (value3 > value2) {
            value = object->m_4;
            object->m_c = (f32) ((((object->m_8 - value) * (f32) value2) / (f32) value3) + value);
        } else {
            object->m_18 = 1U;
            object->m_c = object->m_8;
        }
    }
    return &object->m_c;
}
