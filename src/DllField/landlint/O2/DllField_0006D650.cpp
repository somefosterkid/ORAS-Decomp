//@flags: O2
//! DllField:0x0006D650 sub_DllField_0006D650
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/sub_DllField_0006D594.h"
#include "DllField/sub_DllField_0006C088.h"
#include "DllField/sub_DllField_0006C308.h"
#include "DllField/sub_DllField_0006BF44.h"
#include "DllField/sub_DllField_00003BE8.h"

extern "C" void sub_DllField_0006D650(Unk_DllField_vtable_0010B094 *arg0, s32 arg1) {
    s32 temp_r5;
    s32 var_r5;
    Unk_DllField_00001300_Obj *temp_r0;
    Unk_DllField_00001300_Obj *temp_r0_2;
    Unk_DllField_00001300_Obj *temp_r0_3;
    Unk_DllField_00001300_Obj *temp_r0_4;
    Unk_DllField_00001300_Obj *temp_r0_5;
    Unk_DllField_00001300_Obj *temp_r0_6;

    if ((arg1 == 2) && (arg0->m_a5 == 0)) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    sub_DllField_0006D594(arg0, 2, 0x27, var_r5);
    temp_r0 = static_cast<Unk_DllField_00001300_Obj *>(sub_DllField_000003D0(arg0->m_70, 0x18));
    temp_r0->m_b7 = (temp_r0->m_b7 & 0xFE) | var_r5;
    sub_DllField_0006C088(arg0);
    sub_DllField_0006C308(arg0);
    if (var_r5 != 0) {
        sub_DllField_0006BF44(arg0, 1);
        temp_r5 = sub_DllField_00003BE8(arg0->Param()->m_60->m_58);
        temp_r0_2 = static_cast<Unk_DllField_00001300_Obj *>(sub_DllField_000003D0(arg0->m_70, 0x9D));
        {
            u8 *at_0 = &temp_r0_2->m_b7;
            *at_0 = (temp_r0_2->m_b7 & 0xFE) | temp_r5;
        }
        return;
    }
    temp_r0_3 = static_cast<Unk_DllField_00001300_Obj *>(sub_DllField_000003D0(arg0->m_70, 0x9D));
    temp_r0_3->m_b7 = temp_r0_3->m_b7 & 0xFE;
    temp_r0_4 = static_cast<Unk_DllField_00001300_Obj *>(sub_DllField_000003D0(arg0->m_70, 0x9F));
    temp_r0_4->m_b7 = temp_r0_4->m_b7 & 0xFE;
    temp_r0_5 = static_cast<Unk_DllField_00001300_Obj *>(sub_DllField_000003D0(arg0->m_70, 0xA1));
    temp_r0_5->m_b7 = temp_r0_5->m_b7 & 0xFE;
    temp_r0_6 = static_cast<Unk_DllField_00001300_Obj *>(sub_DllField_000003D0(arg0->m_70, 0xA3));
    temp_r0_6->m_b7 = temp_r0_6->m_b7 & 0xFE;
}
