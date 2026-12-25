//! DllField:0x0002701C sub_DllField_0002701C
#include "types.h"
#include "DllField/Unk_DllField_Proc_0002701C.h"
#include "DllField/FieldBatch26A74.h"
#include "DllField/sub_DllField_00089948.h"
#include "DllField/sub_DllField_00001790.h"
#include "DllField/sub_DllField_00000558.h"
extern "C" s32 sub_DllField_0002701C(Unk_DllField_Proc_0002701C *arg0) {
    CroSceneOwner *temp_r0_2;
    CroSceneOwner *temp_r0_5;
    CroSceneOwner *temp_r0_7;
    Unk_DllField_Source_000934F4 *temp_r0_3;
    Unk_DllField_PcResult_0002701C *temp_r7;
    Unk_DllField_PcResult_0002701C *temp_r7_c;
    s32 temp_r0_4;
    s32 temp_r0_6;
    s32 var_r5;
    switch (arg0->m_10) {
        case 0:
        temp_r0_2 = arg0->m_0;
        if (temp_r0_2 != 0) {
        temp_r0_3 = sub_DllField_00000570(temp_r0_2);
        if (temp_r0_3 != 0) {
        temp_r0_4 = temp_r0_3->vf6();
        var_r5 = temp_r0_4;
        if (!(temp_r0_4 != 2)) {
            Unk_DllField_Source_000934F4 * temp_r0_3_c = temp_r0_3;
            switch (temp_r0_3_c->m_80) {
                case 1:
                var_r5 = 1;
                break;
                case 3:
                var_r5 = 3;
                break;
                case 4:
                var_r5 = 4;
                break;
                case 5:
                var_r5 = 5;
                break;
                case 6:
                var_r5 = 6;
                break;
                case 7:
                var_r5 = 7;
                break;
                case 0:
                var_r5 = 8;
                break;
                case 8:
                var_r5 = 9;
                break;
            }
            temp_r7 = arg0->m_4->m_60->m_1c->m_1e4;
            temp_r7_c = temp_r7;
            temp_r7_c->m_14 = temp_r0_3_c->m_9d;
            temp_r7_c->m_15 = sub_DllField_00089948(temp_r0_3_c);
        }
        arg0->m_4->m_60->m_1c->m_1e4->m_0 = var_r5;
        {
            s8 *at_1 = &temp_r0_3->m_20;
            *at_1 = 1;
        }
}
        }
        arg0->m_10 = arg0->m_10 + 1;
        case 1:
        temp_r0_5 = arg0->m_0;
        if (temp_r0_5 == 0) break;
        temp_r0_6 = sub_DllField_00001790(temp_r0_5);
        if (!(temp_r0_6 == 2)) {
            if (temp_r0_6 == 3) {
                arg0->m_14 = 0;
            }
        } else {
            arg0->m_14 = 0;
        }
        if (!(sub_DllField_00000570(arg0->m_0) != 0)) {
            temp_r0_7 = arg0->m_0;
            if (!(temp_r0_7 == 0)) {
                delete temp_r0_7;
            }
            arg0->m_0 = 0;
            sub_DllField_00000558(arg0->m_c);
            arg0->m_10 = arg0->m_10 + 1;
            arg0->m_c = 0;
        }
        default:
        if (!(arg0->m_0 == 0)) {
            return 0;
        }
        break;
    }
    return 1;
}
