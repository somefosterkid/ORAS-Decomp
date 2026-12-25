//@flags: fpreg
//! 0x0044C3AC sub_main_0044C3AC
#include "types.h"
#include "main/sub_main_0015EC24.h"
#include "main/sub_main_0044BED8.h"
#include "main/Unk_main_0044C3AC_Obj.h"

extern "C" s32 sub_main_0044C3AC(Unk_main_0044C3AC_Obj *obj, s32 value) {
    s32 value2;
    s32 result;
    s32 value3;
    Unk_main_0044C3AC_Elem *elem;
    result = obj->m_18;
    if (result != 0) {
        value3 = result - 1;
        if (value3 < 0) {
            result = 0;
            return result;
        }
        for (;;) {
            elem = obj->m_c + ((u32) (sub_main_0015EC24(obj->m_14 + value3, obj->m_10) >> 32));
            value2 = elem->m_10;
            if ((u8) elem->m_0 != 0xC) {
                value3 -= 1;
                if (value3 < 0) {
                    result = 0;
                    return result;
                }
            } else {
                break;
            }
        }
        if (value2 == -1 || (value != 0 && value != value2)) {
            result = 0;
            return result;
        }
        sub_main_0044BED8(obj, 0xC);
        return 1;
    }
    return result;
}
