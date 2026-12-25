//! DllPssMainMenu:0x00001094 sub_DllPssMainMenu_00001094
#include "types.h"
#include "DllPssMainMenu/Unk_DllPssMainMenu_vtable_000033D0.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_00000188.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000002B8.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000002C0.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000002C8.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_000002D0.h"
#include "DllPssMainMenu/sub_DllPssMainMenu_00001BC4.h"

extern "C" void sub_DllPssMainMenu_00001094(Unk_DllPssMainMenu_vtable_000033D0 *arg0) {
    Unk_main_Heap *temp_r5;
    Unk_main_Heap *temp_r5_c2;
    Unk_main_Heap *temp_r5_c;
    Unk_DllPssMainMenu_vtable_000033D0_Poly *var_r0;
    void *var_r0_2;
    Unk_DllPssMainMenu_Params *temp_r0;
    temp_r5 = sub_DllPssMainMenu_000002B8(0xEE);
    temp_r5_c2 = temp_r5;
    temp_r5_c = temp_r5_c2;
    sub_DllPssMainMenu_000002C0(&arg0->m_8, sub_DllPssMainMenu_000002B8(0xED), temp_r5_c, 0xB7, 0x18000, 0xB8, 0x80000);
    var_r0 = static_cast<Unk_DllPssMainMenu_vtable_000033D0_Poly *>(sub_DllPssMainMenu_000002C8(0x10, arg0->m_8.field_4));
    if (var_r0 != 0) {
        var_r0 = sub_DllPssMainMenu_00000188(var_r0, 0x11, arg0->m_8.field_4);
    }
    arg0->m_b0 = var_r0;
    var_r0_2 = sub_DllPssMainMenu_000002C8(0x84, arg0->m_8.field_4);
    arg0->m_4 = var_r0_2 == 0 ? 0 : (temp_r0 = arg0->m_20, sub_DllPssMainMenu_00001BC4(var_r0_2, &arg0->m_8, arg0->m_b4, temp_r0->m_0, temp_r0->m_4, temp_r0->m_8, temp_r0->m_c));
    arg0->m_4->m_80 = arg0;
    arg0->m_4->vf8();
    sub_DllPssMainMenu_000002D0(1);
    arg0->m_24 = 1;
}
