//! DllBox:0x00010600 sub_DllBox_00010600
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBox_PaneEntry_00012938.h"
#include "DllBox/sub_DllBox_00012938.h"
#include "DllBox/Unk_000193B0.h"
#include "DllBox/sub_DllBox_00000350.h"
#include "gdata/DllBox/DllBox_Unk_DllBoxTriple.h"

extern "C" void sub_DllBox_00010600(Unk_DllBoxUiCtx *arg0, Unk_main_vtable_005DF560 *arg1, s32 arg2) {
    s32 arg2_c = arg2;
    Unk_DllBoxUiCtx *arg0_s = arg0;
    Vec3 sp8;
    Unk_DllBox_PaneEntry_00012938 *temp_r6;
    Unk_DllBox_PaneEntry_00012938 *temp_r7;
    s32 var_r4;
    s32 arg2_l = arg2_c;
    temp_r7 = sub_DllBox_00012938(arg1, 3);
    sp8.Set(0.0f, 0.0f, 0.0f);
    var_r4 = 0;
    do {
        temp_r6 = temp_r7 + var_r4;
        sub_DllBox_00000398(arg0->m_04, 2, temp_r6->m_0, &sp8);
        sub_DllBox_00000410(arg0_s->m_04, 2, data_DllBox_00020498[var_r4].m_00, temp_r6->m_0, 0, 0);
        var_r4 += 1;
    } while (var_r4 < 6);
    sub_DllBox_00000350(arg0_s->m_04, 2, arg2_l, 1, 1);
}
