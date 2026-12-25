//@flags: fpreg
//! DllBox:0x0000CDBC sub_DllBox_0000CDBC
#include "types.h"
#include "DllBox/Unk_DllBox_flow_0000CDBC_A0.h"
#include "DllBox/sub_DllBox_000001E8.h"
#include "DllBox/sub_DllBox_000001F0.h"
#include "proto/sub_DllBox_000001F8.h"

extern "C" void sub_DllBox_0000CDBC(Unk_DllBox_flow_0000CDBC_A0 *arg0, void *arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;
    temp_r0 = sub_DllBox_000001E8(arg1);
    if (temp_r0 == 0x1EC) {
        if (sub_DllBox_000001F0(arg1) == 0) {
            return;
        }
    } else if (temp_r0 == 0x2A4) {
        if (sub_DllBox_000001F0(arg1) == 0) {
            return;
        }
    } else if (temp_r0 != 0x2D0 || sub_DllBox_000001F0(arg1) == 0) {
        return;
    }
    temp_r1 = arg0->m_10;
    var_r0 = 0;
    for (;;) {
        if (!(temp_r1 & (0x1F << (var_r0 * 5)))) {
            arg0->m_10 = temp_r1 | ((arg2 + 1) << (var_r0 * 5));
            return;
        }
        var_r0 += 1;
        if (var_r0 >= 6) {
            break;
        }
    }
    sub_DllBox_000001F8(0, 0, 0);
    return;
}
