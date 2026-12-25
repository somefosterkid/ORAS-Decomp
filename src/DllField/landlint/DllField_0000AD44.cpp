//@flags: fpreg
//! DllField:0x0000AD44 sub_DllField_0000AD44
#include "types.h"
#include "DllField/Land4614.h"
#include "DllField/Unk_DllField_struct_00008F54_A1.h"
#include "DllField/Unk_DllField_struct_0000A930_A1.h"
#include "DllField/sub_DllField_00000498.h"
#include "DllField/sub_DllField_00000508.h"
#include "DllField/sub_DllField_00000510.h"
#include "DllField/sub_DllField_00092BE0.h"

extern "C" s32 sub_DllField_0000AD44(Unk_DllField_struct_00008F54_A1 *object, Unk_DllField_struct_0000A930_A1 *object2) {
    u32 index;
    s32 on;
    s32 value;
    s32 id;
    index = 0;
    for (;;) {
        if (object->m_38ae[index] != 0) {
            index += 1;
            if (index >= 0xAU) {
                return 0;
            }
        } else {
            break;
        }
    }
    object->m_38ae[index] = 1;
    object2->m_38 = object2->m_38 | 0x100000;
    object2->m_2e = index;
    if (object->m_8 != 0) {
        id = data_DllField_000FD490[object->m_391c][index];
        sub_DllField_00000498(object->m_8, object->m_28, id, 1);
        if ((object2->m_38 & 0x100) && (object2->m_38 & 0x200)) {
            on = 1;
        } else {
            on = 0;
        }
        sub_DllField_00092BE0(object, id, on);
        if ((object2->m_38 & 0x100) && (object2->m_38 & 0x200)) {
            value = index + (object->m_10 * 0xA) + 0x100 + 0x22;
            sub_DllField_00000508(object->m_8, object->m_28, value, 0);
            sub_DllField_00000510(object->m_8, object->m_28, value, 1, 1);
        }
    }
    return 1;
}
