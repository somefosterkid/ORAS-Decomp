//@flags: fpregO2
//! DllUSPassage:0x00002640 _ZN32Unk_DllUSPassage_vtable_00003520C1EP38Unk_DllUSPassage_vtable_00003520_Param
#include "DllUSPassage/Unk_DllUSPassage_vtable_00003520.h"
#include "DllUSPassage/sub_DllUSPassage_0000023C.h"
#include "DllUSPassage/sub_DllUSPassage_00000274.h"
extern s32 data_DllUSPassage_0000321C;
Unk_DllUSPassage_vtable_00003520::Unk_DllUSPassage_vtable_00003520(Unk_DllUSPassage_vtable_00003520_Param *param) : Unk_DllUSPassage_vtable_00003520_Base(param) {
    s32 temp_r5;
    Unk_main_Heap *temp_r6;
    void *var_r0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
    m_8 = param;
    temp_r6 = param->m_heap;
    { s32 rc = param->m_10; temp_r5 = rc; }
    var_r0 = sub_DllUSPassage_0000023C(0x40, temp_r6);
    if (var_r0 != 0) {
        var_r0 = sub_DllUSPassage_00000274(var_r0, temp_r6, temp_r5, 4, &data_DllUSPassage_0000321C, 4);
    }
    m_1c = var_r0;
}
