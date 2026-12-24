//! 0x0012BCA4 sub_main_0012BCA4
#include "types.h"
#include "Unk_main_small_00353EDC.h"

#include "Unk_main_small_00353EDC.h"

//! 0x0012BCA4 sub_main_0012BCA4
extern s32 data_005A55FC;
extern "C" s32 sub_main_0012BCA4(s32 arg0) {
    s32 var_gt;
    Unk_main_Entry8 *temp_r0;

    var_gt = 0;
    if (arg0 >= 0) {
        var_gt = (s32) data_006173F0.m_cc > arg0;
    }
    if (var_gt) {
        temp_r0 = &data_006173F0.m_c8[arg0];
        if (temp_r0->m_04 & 1) {
            return temp_r0->m_00;
        }
    }
    for (;;) {
        if (data_006173F0.m_6c != 0) {
            data_006173F0.m_6c(&data_005A55FC);
    }
    }
}
