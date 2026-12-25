//@flags: fpreg
//! 0x0012AD54 sub_main_0012AD54
#include "types.h"
#include "main/Unk_main_g6t4796.h"
#include "proto/sub_main_0014D650.h"
extern "C" void sub_main_0012AD54(Unk_main_0012AD54_Scene **arg0, s32 arg1) {
    Unk_main_0012AD54_Link *temp_r6;
    u16 temp_r0_2;
    Unk_main_0014D650_Target *temp_r0_3;
    Unk_main_0012AD54_List *temp_r0;
    Unk_main_0014D650_Obj *temp_r5;
    Unk_main_0012AD54_Link *var_r4;
    temp_r0 = (*arg0)->m_14;
    temp_r6 = &temp_r0->m_8;
    Unk_main_0014D650_Obj *ptr0 = temp_r0->m_8.m_4;
    var_r4 = ptr0->m_c4;
    if (var_r4 != temp_r6) {
        do {
            temp_r5 = var_r4->m_4;
            if (temp_r5->m_5 != 0) {
                temp_r0_2 = temp_r5->m_c;
                if ((arg1 != 0xFFFF) && (temp_r0_2 != 0xFFFF) && (arg1 != temp_r0_2)) {
                } else {
                    sub_main_0014D650(temp_r5);
                    temp_r0_3 = temp_r5->m_10;
                    temp_r0_3->vf13(temp_r5->m_b8);
                }
            }
            var_r4 = var_r4->m_4->m_c4;
        } while (var_r4 != temp_r6);
    }
}
