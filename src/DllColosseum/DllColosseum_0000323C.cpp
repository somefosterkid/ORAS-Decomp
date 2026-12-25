//@flags: fpreg
//! DllColosseum:0x0000323C sub_DllColosseum_0000323C
#include "types.h"
#include "DllColosseum/Unk_DllColosseum_vtable_00006998.h"
#include "DllColosseum/Unk_DllColosseum_SlotView_00002A30.h"
#include "DllColosseum/sub_DllColosseum_00000298.h"

extern "C" s32 sub_DllColosseum_0000323C(Unk_DllColosseum_vtable_00006998 *object) {
    s32 index;
    s32 result;
    result = 0;
    switch (object->m_28->m_2c) {
    case 2:
        break;
    case 1:
    case 3:
        result = 1;
        break;
    case 0:
        sub_DllColosseum_00000198(0, 0, 0);
        break;
    }
    index = 0;
    do {
        if ((object->m_28->m_18[index] != 0) && (sub_DllColosseum_00000298(object->m_28->m_18[index]) != 0x1A) && (sub_DllColosseum_00000298(object->m_28->m_18[index]) != 0x1B)) {
            result = 0;
        }
        index += 1;
    } while (index < 4);
    return result;
}
