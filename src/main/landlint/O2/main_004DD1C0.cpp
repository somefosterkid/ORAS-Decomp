//@flags: O2
//! 0x004DD1C0 sub_main_004DD1C0
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "main/Unk_main_004FA408.h"
#include "Unk_GroupLists_004416FC.h"
#include "DllField/FieldEventTurn.h"
#include "main/sub_main_003EFA7C.h"
#include "main/sub_main_004F34B0.h"
#include "main/sub_main_003AA7C8.h"
#include "main/sub_main_00195BC0.h"

extern "C" void sub_main_004DD1C0(field::mmodel::MoveModelBase *arg0, Vec3 *arg1) {
    f32 temp_s0;
    f32 temp_s1;
    f32 temp_s2;
    Mtx33f mtx;
    f32 temp_s3;
    f32 temp_s4;
    f32 var_s0;
    s32 temp_r0_2;
    const Vec3 *var_r0;

    if (arg1 == 0) {
        return;
    }
    *arg1 = arg0->vec_1c;
    if ((arg0->unk_e8 == 1) && (arg0->m_face_f0 != 9) && (sub_main_003EFA7C(&arg0->sub_e8) == 0)) {
        temp_r0_2 = arg0->m_face_f0;
        if ((u8) temp_r0_2 < 8U) {
            var_r0 = &Unk_main_ModelConstants::data_0063085C[(u8) temp_r0_2];
        } else {
            sub_00126174(0, 0, 0);
            var_r0 = &Unk_main_ModelConstants::data_0063085C[1];
        }
        temp_s4 = arg1->x;
        temp_s2 = var_r0->x;
        temp_s3 = var_r0->z;
        temp_s1 = arg1->z;
        f32 val = var_r0->y;
        temp_s0 = (temp_s2 * temp_s4) + (val * arg1->y) + (temp_s3 * temp_s1);
        f32 cross = (temp_s3 * temp_s4) - (temp_s2 * temp_s1);
        if (temp_s0 >= 1.0f) {
            var_s0 = 0.0f;
        } else if (temp_s0 <= -1.0f) {
            var_s0 = data_005A5730;
        } else {
            var_s0 = sub_main_004F34B0(temp_s0);
        }
        if (cross < 0.0f) {
            var_s0 = -var_s0;
        }
        sub_main_003AA7C8(&mtx, &arg0->vec_108, var_s0);
        sub_main_00195BC0(arg1, &mtx, &arg0->vec_fc);
    }
}
