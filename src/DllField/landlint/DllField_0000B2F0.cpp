//@flags: fpregO2
//! DllField:0x0000B2F0 sub_DllField_0000B2F0
#include "types.h"
#include "DllField/Land4614.h"
#include "DllField/Unk_DllField_struct_00008F54_A1.h"
#include "DllField/Unk_DllField_struct_0000A930_A1.h"
#include "DllField/sub_DllField_00000498.h"
#include "DllField/sub_DllField_00000508.h"
#include "DllField/sub_DllField_00000510.h"
#include "DllField/sub_DllField_00092BE0.h"

extern "C" s32 sub_DllField_0000B2F0(Unk_DllField_struct_00008F54_A1 *object, Unk_DllField_struct_0000A930_A1 *object2) {
    s32 on;
    s32 value;
    s32 id;
    u16 index;
    u32 index2;
    index2 = 0;
    for (;;) {
        if (object->m_38e0[index2] == 0) {
            break;
        }
        index2 += 1;
        if (index2 >= 0xAU) {
            return 0;
        }
    }
    object->m_38e0[index2] = 1;
    index = (u16) index2;
    object2->m_38 = object2->m_38 | 0x04000000;
    object2->m_36 = index;
    if ((object->m_8 != 0) && ((u32) index < 0xAU)) {
        id = data_DllField_000FD5F8[object->m_391c][index];
        sub_DllField_00000498(object->m_8, object->m_28, id, 1);
        if ((object2->m_38 & 0x800) && (object2->m_38 & 0x1000)) {
            on = 1;
        } else {
            on = 0;
        }
        sub_DllField_00092BE0(object, id, on);
        if (object2->m_38 & 0x20000) {
            value = index2 + (object->m_10 * 0xA) + 0x1B8;
            sub_DllField_00000508(object->m_8, object->m_28, value, 0);
            sub_DllField_00000510(object->m_8, object->m_28, value, 1, 1);
        }
    }
    return 1;
}
