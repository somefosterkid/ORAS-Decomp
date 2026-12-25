//! DllField:0x000390F8 sub_DllField_000390F8
#include "types.h"
#include "DllField/Unk_DllField_Target_000390F8.h"
#include "DllField/Unk_DllField_0003BC08_Global.h"
#include "DllField/FieldBatchG4983.h"
#include "DllField/sub_DllField_00001ED0.h"
#include "DllField/sub_DllField_00001ED8.h"
extern Unk_DllField_0003BC08_Global *data_005F5020;
static inline void Update390F8(Unk_DllField_Part390F8 *part, Unk_DllField_Model390F8 *target) {
    switch (part->m_4) {
    case 1:
        break;
    case 2:
        part->m_c->vf16(target);
        break;
    }
}
extern "C" void sub_DllField_000390F8(Unk_DllField_Self390F8 *arg0) {
    f32 temp_s0;
    f32 temp_s1;
    void *temp_r0_3;
    Unk_DllField_Found390F8 *temp_r0_5;
    s32 var_z;
    Unk_DllField_Model390F8 *temp_r0;
    Unk_DllField_Model390F8 *temp_r0_2;
    Unk_DllField_Model390F8 *temp_r0_4;
    Unk_DllField_Model390F8 *temp_r0_6;
    temp_r0 = arg0->m_1ac;
    if ((temp_r0 != 0) && (temp_r0->m_150 = arg0->m_150, temp_r0->m_154 = arg0->m_154, temp_r0->m_158 = arg0->m_158, temp_r0_2 = arg0->m_1ac, temp_r0_2->m_15c = arg0->m_15c, temp_r0_2->m_160 = arg0->m_160, temp_r0_2->m_164 = arg0->m_164, temp_r0_3 = arg0->m_1a8, (temp_r0_3 != 0))) {
        data_005F5020->m_8 = temp_r0_3;
        Update390F8(&arg0->m_1f4, arg0->m_1ac);
        temp_r0_4 = arg0->m_1ac;
        temp_s0 = temp_r0_4->m_1c;
        temp_s1 = temp_r0_4->m_14;
        if (!(!(temp_s0 > temp_s1))) {
            var_z = 0;
        }
        else {
            var_z = temp_r0_4->m_148 == 0;
        }
        if (!(var_z && (arg0->m_23c == 7)) || (arg0->m_240 > 0) || ((arg0->m_1f4.m_4 == 2) && (temp_r0_5 = arg0->m_1f4.m_c->vf31(), (temp_r0_5 != 0)) && (sub_DllField_00001ED0(&temp_r0_5->m_5c) == 0)) || (arg0->m_29e != 0)) {
            arg0->m_29e = 0;
            sub_DllField_00001ED8(arg0->m_1ac, 1.0f);
            temp_r0_6 = arg0->m_1ac;
            if (!(temp_r0_6->m_1c > temp_r0_6->m_14) && (arg0->m_1b1 != 0)) {
                temp_r0_6->vf6(temp_r0_6->m_4a);
            }
        }
    }
}
