//@flags: fpregO2
//! DllSangoZukan:0x000184C8 sub_DllSangoZukan_000184C8
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_0000AC48.h"

extern "C" void sub_DllSangoZukan_00017FF0(Unk_DllSangoZukan_struct_0000AC48 *, f32);
extern "C" u8 sub_DllSangoZukan_000185C4(Unk_DllSangoZukan_struct_0000AC48 *, s32, s32, s32, f32 *);

extern "C" u8 sub_DllSangoZukan_000184C8(Unk_DllSangoZukan_struct_0000AC48 *object, s32 value, s32 value2, s32 value3, f32 *ptr, u32 *ptr2) {
    f32 value4;
    f32 *ptr3 = ptr;
    f32 value5;
    u32 *ptr4 = ptr2;
    u8 result;

        result = object->m_30;
    if (result != 0) {
        value4 = -1.0f;
        result = sub_DllSangoZukan_000185C4(object, value, value2, value3, &value4);
        if (result != 0) {
            value5 = (f32) object->m_20 * value4;
            *ptr3 = value5;
            *ptr4 = (u32) (value5 + 0.0001f);
            sub_DllSangoZukan_00017FF0(object, *ptr3);
            result = 1;
        }
    }
    return result;
}
