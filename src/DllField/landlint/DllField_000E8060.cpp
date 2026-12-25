//! DllField:0x000E8060 sub_DllField_000E8060
#include "types.h"
#include "DllField/Unk_DllField_struct_000652D0.h"

extern "C" s32 sub_DllField_000652D0(Unk_DllField_struct_000652D0 *, u8);

extern "C" u8 sub_DllField_000E8060(Unk_DllField_struct_000652D0 *object, u8 *ptr) {
    u8 value;
    u8 result;
    u8 result2;

    value = *ptr;
    if (value != 9) {
        if (sub_DllField_000652D0(object, value) != 0) {
            result2 = 4;
        } else {
            result2 = 2;
        }
        return result2;
    }
    result = object->m_14;
    if (result != 0) {
        result = 1;
    }
    return result;
}
