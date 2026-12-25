//! DllBox:0x0000E0C4 sub_DllBox_0000E0C4
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "Unk_main_vtable_005DF560.h"
#include "DllBox/Unk_DllBox_PaneEntry_00012938.h"
#include "DllBox/sub_DllBox_00012938.h"
#include "DllBox/Unk_000193B0.h"

extern "C" void sub_DllBox_0000E0C4(Unk_DllBoxUiCtx *arg0, Unk_main_vtable_005DF560 *arg1) {
    Vec3 sp8;
    Unk_DllBox_PaneEntry_00012938 *temp_r6;
    Unk_DllBox_PaneEntry_00012938 *temp_r8;
    u32 temp_r7;
    u32 var_r4;
    temp_r8 = sub_DllBox_00012938(arg1, 1);
    var_r4 = 0;
    Unk_main_vtable_005DF560 *a_72 = arg1;
    temp_r7 = a_72->m_4f6 * arg1->m_4f7;
    while (temp_r7 > var_r4) {
        temp_r6 = temp_r8 + var_r4;
        sub_DllBox_00000390(&sp8, arg0->m_04, 2, temp_r6->m_0);
        sub_DllBox_00000410(arg0->m_04, 2, -1, temp_r6->m_0, 2, 0x161);
        sub_DllBox_00000398(arg0->m_04, 2, temp_r6->m_0, &sp8);
        var_r4 += 1;
    }
}
