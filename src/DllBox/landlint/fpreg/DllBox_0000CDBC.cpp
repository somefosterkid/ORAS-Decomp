//@flags: fpreg
//! DllBox:0x0000CDBC sub_DllBox_0000CDBC
#include "types.h"
#include "DllBox/Unk_DllBox_flow_0000CDBC_A0.h"
#include "DllBox/sub_DllBox_000001E8.h"
#include "DllBox/sub_DllBox_000001F0.h"
#include "proto/sub_DllBox_000001F8.h"

extern "C" void sub_DllBox_0000CDBC(Unk_DllBox_flow_0000CDBC_A0 *object, void *ptr, s32 value) {
    s32 value2;
    s32 count;
    value2 = sub_DllBox_000001E8(ptr);
    if (value2 == 0x1EC) {
        if (sub_DllBox_000001F0(ptr) == 0) {
            return;
        }
    } else if (value2 == 0x2A4) {
        if (sub_DllBox_000001F0(ptr) == 0) {
            return;
        }
    } else if (value2 != 0x2D0 || sub_DllBox_000001F0(ptr) == 0) {
        return;
    }
    count = 0;
    for (;;) {
        if (!(object->m_10 & (0x1F << (count * 5)))) {
            object->m_10 = object->m_10 | ((value + 1) << (count * 5));
            return;
        }
        count += 1;
        if (count >= 6) {
            break;
        }
    }
    sub_DllBox_000001F8(0, 0, 0);
    return;
}
