//! DllField:0x0001ED50 sub_DllField_0001ED50
#include "types.h"
#include "DllField/Unk_DllField_Obj_0001BBCC.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/sub_DllField_00001118.h"
#include "DllField/sub_DllField_0008B67C.h"
#include "DllField/sub_DllField_00001150.h"
#include "DllField/sub_DllField_0001E57C.h"

extern "C" void sub_DllField_0001ED50(Unk_DllField_vtable_001073B0 *arg0, Unk_DllField_Obj_0001ED50_Map *arg1, Unk_DllField_Obj_0001ED50_Out *arg2, FieldMoveQuery *arg3, f32 arg_s0, s32 arg4) {
    Unk_DllField_Obj_0001ED50_Out *arg2_s = arg2;
    s32 temp_r0;
    s32 temp_r7;
    FieldMoveGrid *temp_r6;
    FieldMoveGrid *temp_r6_c;
    s32 var_r0;
    temp_r7 = sub_DllField_00001118(arg1);
    if (sub_DllField_0008B6DC(arg3) != 0) {
        temp_r6 = arg1->m_ac->m_7C;
        temp_r6_c = temp_r6;
        arg2->m_14 = 0;
        Vec4 sp0;
        FieldMoveQuery *arg3_c_t54 = arg3;
        sub_DllField_0008B67C(arg3_c_t54, &sp0, 0);
        temp_r0 = sub_DllField_00001150(temp_r6_c, &sp0);
        if (temp_r0 == -1) {
            var_r0 = arg2_s->m_180;
        } else {
            arg2_s->m_c = temp_r0;
            var_r0 = arg2_s->m_180 | 1;
            arg2_s->m_180 = var_r0;
        }
        arg2_s->m_10 = 0.0f;
        arg2_s->m_180 = var_r0 | 0x10000;
        return;
    }
    sub_DllField_0001E57C(arg0, arg1, arg2_s, arg4, arg_s0, arg1, temp_r7, arg3);
}
