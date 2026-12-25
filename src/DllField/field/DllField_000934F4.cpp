//! DllField:0x000934F4 sub_DllField_000934F4
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_DllField_MoveKind_000934F4.h"
#include "DllField/sub_DllField_00089948.h"

extern "C" void sub_DllField_000934F4(Unk_DllField_Owner_000934F4 *arg0, Unk_DllField_Source_000934F4 *arg1) {
    Unk_DllField_Owner_000934F4 *arg0_c = arg0;
    s32 temp_r0;
    s32 var_r4;
    u8 temp_r1;
    Unk_DllField_Result1E4 *temp_r7;
    Unk_DllField_Result1E4 *temp_r7_c;
    temp_r0 = arg1->vf6();
    var_r4 = temp_r0;
    if (temp_r0 == 2) {
        Unk_DllField_Source_000934F4 *arg1_c = arg1;
        temp_r1 = arg1_c->m_80;
        switch (temp_r1) {
        default:
            break;
        case 1:
            var_r4 = 1;
            break;
        case 3:
            var_r4 = 3;
            break;
        case 4:
            var_r4 = 4;
            break;
        case 5:
            var_r4 = 5;
            break;
        case 6:
            var_r4 = 6;
            break;
        case 7:
            var_r4 = 7;
            break;
        case 0:
            var_r4 = 8;
            break;
        case 8:
            var_r4 = 9;
            break;
        }
        temp_r7 = arg0_c->m_4->m_60->m_1C->m_1E4;
        temp_r7_c = temp_r7;
        temp_r7_c->m_14 = arg1_c->m_9d;
        temp_r7_c->m_15 = sub_DllField_00089948(arg1_c);
    }
    arg0_c->m_4->m_60->m_1C->m_1E4->m_0 = var_r4;
}
