//! 0x004D940C sub_main_004D940C
#include "types.h"
#include "RemovedCall.h"
#include "main/sub_main_004D9564.h"

extern "C" s32 sub_main_004D940C(Unk_004D940C_Obj *obj, s32 value) {
    s32 result;
    s8 id;

    if ((value == 1) && (obj->m_68 != 4)) {
        result = 0;
    } else {
        id = 0;
        if (obj->m_68 != 4) {
            if (obj->m_62 == 0) {
                id = 1;
            }
        } else {
            switch (obj->m_62) {
            case 0:
            case 2:
                if (value != 0) {
                    id = 3;
                } else {
                    id = 1;
                }
                break;
            case 1:
            case 3:
                id = (value == 0) ? 0 : 2;
                break;
            default:
                sub_removed(0, 0, 0);
                break;
            }
        }
        result = obj->m_a3c[(u8) sub_main_004D9564(obj, id)];
    }
    return result;
}
