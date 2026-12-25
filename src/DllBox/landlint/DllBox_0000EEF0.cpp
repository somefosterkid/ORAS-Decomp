//@flags: O2
//! DllBox:0x0000EEF0 sub_DllBox_0000EEF0
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "proto/sub_DllBox_000122D0.h"

extern "C" void sub_DllBox_0000EEF0(Unk_DllBoxMenu *object, u8 value) {
    int k58 = 0;
    s32 value2;
    value2 = value;
    Unk_DllBoxMenuCursor *object2;
    value2 = value;
    object2 = &object->m_04;
    if (value2 == -1U) {
        value2 = (u8)(object2->m_1d + 1);
        object2->m_1d = value2;
        if ((u32) value2 >= 3U) {
            object2->m_1d = 0U;
            value2 = k58;
        }
    } else {
        object2->m_1d = value2;
    }
    sub_DllBox_000122D0(object, 1, (u8)value2, -1);
}
