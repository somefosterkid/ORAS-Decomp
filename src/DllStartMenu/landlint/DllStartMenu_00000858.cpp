//! DllStartMenu:0x00000858 sub_DllStartMenu_00000858
#include "types.h"
#include "DllStartMenu/Unk_DllStartMenu_vtable_000021F4.h"
#include "G6T4610Objects.h"
#include "DllStartMenu/sub_DllStartMenu_00000220.h"
#include "DllStartMenu/sub_DllStartMenu_00000228.h"
#include "DllStartMenu/sub_DllStartMenu_00000230.h"

extern "C" s32 sub_DllStartMenu_00000858(Unk_DllStartMenu_vtable_000021F4 *arg0) {
    Unk_SM_ViewAnim *temp_r1;
    Unk_SM_ViewSys *temp_r0;
    Unk_DllStartMenu_View *temp_r5;

    if ((sub_DllStartMenu_00000220(0x60066, -1) != 0) && (sub_DllStartMenu_00000220(0x60065, -1) != 0)) {
        temp_r5 = arg0->m_18;
        temp_r1 = temp_r5->m_b4;
        if (temp_r1 != 0) {
            sub_DllStartMenu_00000228(temp_r5->m_b0, temp_r1, 0, 0);
        }
        temp_r0 = temp_r5->m_b0;
        if (temp_r0 != 0) {
            delete temp_r0;
        }
        if (arg0->m_18 != 0) {
            delete arg0->m_18;
            {
                Unk_DllStartMenu_vtable_000021F4_Poly **at_0 = &arg0->m_18;
                *at_0 = 0;
            }
        }
        sub_DllStartMenu_00000230(&arg0->m_heap);
        return arg0->m_c;
    }
    return 1;
}
