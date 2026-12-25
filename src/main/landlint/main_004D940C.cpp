//! 0x004D940C sub_main_004D940C
#include "types.h"
#include "RemovedCall.h"
#include "main/sub_main_004D9564.h"

extern "C" s32 sub_main_004D940C(Unk_004D940C_Obj *arg0, s32 arg1) {
    s32 var_r0;
    u8 temp_r0;
    u8 temp_r0_2;
    s8 var_r4;

    temp_r0 = arg0->m_68;
    if ((arg1 == 1) && (temp_r0 != 4)) {
        var_r0 = 0;
    } else {
        temp_r0_2 = arg0->m_62;
        var_r4 = 0;
        if (temp_r0 != 4) {
            if (temp_r0_2 == 0) {
                var_r4 = 1;
            }
        } else {
            switch (temp_r0_2) {
            case 0:
            case 2:
                if (arg1 != 0) {
                    var_r4 = 3;
                } else {
                    var_r4 = 1;
                }
                break;
            case 1:
            case 3:
                var_r4 = (arg1 == 0) ? 0 : 2;
                break;
            default:
                sub_removed(0, 0, 0);
                break;
            }
        }
        var_r0 = arg0->m_a3c[(u8) sub_main_004D9564(arg0, var_r4)];
    }
    return var_r0;
}
