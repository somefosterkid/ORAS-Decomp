//@flags: fpreg
//! DllField:0x00087904 sub_DllField_00087904
#include "types.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/sub_DllField_000020D8.h"

extern "C" u32 sub_DllField_00087904(u32 flags, u32 arg)
{
    u32 result = 0;
    if ((flags & 4) != 0) {
        result = sub_DllField_000020D8(0, arg);
        if (result < 8) {
            result = data_DllField_000F32EC[result];
        } else {
            sub_DllField_00000330(0, 0, 0);
            result = 4;
        }
    }
    if ((flags & 8) != 0) {
        u32 bits = sub_DllField_000020D8(1, arg);
        if (bits < 8) {
            bits = data_DllField_000F32EC[bits];
        } else {
            sub_DllField_00000330(0, 0, 0);
            bits = 4;
        }
        result |= bits;
    }
    if ((flags & 1) != 0) {
        u32 bits = sub_DllField_000020D8(2, arg);
        if (bits < 8) {
            bits = data_DllField_000F32EC[bits];
        } else {
            sub_DllField_00000330(0, 0, 0);
            bits = 4;
        }
        result |= bits;
    }
    if ((flags & 2) != 0) {
        u32 bits = sub_DllField_000020D8(3, arg);
        if (bits < 8) {
            bits = data_DllField_000F32EC[bits];
        } else {
            sub_DllField_00000330(0, 0, 0);
            bits = 4;
        }
        result |= bits;
    }
    return result;
}
