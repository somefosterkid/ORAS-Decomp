//@flags: fpreg
//! DllBox:0x00001AE4 sub_DllBox_00001AE4
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_00000190.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "proto/sub_DllBox_00011A14.h"
#include "proto/sub_DllBox_000122D0.h"
#include "gdata/DllBox.h"

extern "C" s32 sub_DllBox_00001AE4(Unk_DllBoxMenu *arg0) {
    s32 var_r4;
    Unk_DllBoxMenuView *temp_r7;
    Unk_DllBoxMenuView *temp_r7_c;
    Unk_DllBoxMenuCursor *temp_r0;
    Unk_DllBoxUiCtx *temp_r5;
    temp_r0 = &arg0->m_04;
    temp_r7 = arg0->m_50;
    temp_r7_c = temp_r7;
    if (((u16) temp_r0->m_20 == 0xFF) && ((u32) temp_r0->m_1e < 0x1EU) && (sub_DllBox_00000190(temp_r0->m_00->m_08, 3) != 0)) {
        sub_DllBox_000122D0(arg0, 0, 0, -1);
        temp_r5 = temp_r7_c->m_00;
        var_r4 = 0;
        do {
            sub_DllBox_000001B8(temp_r5->m_04, 2, (&data_DllBox_000204F8)[var_r4 * 3], 0);
            var_r4 += 1;
        } while (var_r4 < 6);
        sub_DllBox_00011A14(temp_r7_c->m_00, 0xD, &arg0->m_54, 0, 0);
        return 0;
    }
    return 1;
}
