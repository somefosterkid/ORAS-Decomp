//@flags: fpreg
//! DllColosseum:0x0000323C sub_DllColosseum_0000323C
#include "types.h"
#include "DllColosseum/Unk_DllColosseum_vtable_00006998.h"
#include "DllColosseum/Unk_DllColosseum_SlotView_00002A30.h"
#include "DllColosseum/sub_DllColosseum_00000298.h"

extern "C" s32 sub_DllColosseum_0000323C(Unk_DllColosseum_vtable_00006998 *arg0) {
    s32 var_r4;
    s32 var_r7;
    u8 temp_r0;
    var_r7 = 0;
    temp_r0 = arg0->m_28->m_2c;
    switch (temp_r0) {
    case 2:
        break;
    case 1:
    case 3:
        var_r7 = 1;
        break;
    case 0:
        sub_DllColosseum_00000198(0, 0, 0);
        break;
    }
    var_r4 = 0;
    do {
        if ((arg0->m_28->m_18[var_r4] != 0) && (sub_DllColosseum_00000298(arg0->m_28->m_18[var_r4]) != 0x1A) && (sub_DllColosseum_00000298(arg0->m_28->m_18[var_r4]) != 0x1B)) {
            var_r7 = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    return var_r7;
}
