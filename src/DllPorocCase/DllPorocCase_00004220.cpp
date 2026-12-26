//! DllPorocCase:0x00004220 sub_DllPorocCase_00004220
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_000109FC.h"
#include "DllPorocCase/sub_DllPorocCase_000006F4.h"

extern "C" void sub_DllPorocCase_00004220(Unk_DllPorocCase_vtable_000109FC *object, s32 unused_g6, s32 value) {
    u8 value2;
    if (object->m_c0 != (u32)value) {
        object->vf12(unused_g6, value);
        sub_DllPorocCase_000006F4(0x60004, 0, -1, 0);
        if (value >= 0) {
            return;
        }
        value2 = 2;
    } else if (value >= 0) {
        sub_DllPorocCase_000006F4(0x60001, 0, -1, 0);
        value2 = 1;
    } else {
        value2 = 2;
    }
    object->m_dd = value2;
}
