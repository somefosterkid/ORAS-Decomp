//! DllField:0x00032BBC sub_DllField_00032BBC
#include "types.h"
#include "DllField/Unk_DllField_Batch_g6t4805.h"
#include "DllField/sub_DllField_000E5DC8.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/sub_DllField_00001D00.h"
extern "C" s32 sub_DllField_00032BBC(Unk_DllField_Event_00032BBC *self) {
    s32 var_r5;
    s32 temp_r0;
    s32 temp_r0_4;
    s32 var_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    temp_r0 = self->m_18;
    if (temp_r0 != 0) {
        if (temp_r0 != 1) {
            var_r0 = 0;
        } else {
            var_r0 = self->vf7();
            if (var_r0 == 2) {
                var_r0 = 1;
            } else if (var_r0 != 0) {
                var_r0 = 0x21;
            }
        }
        return var_r0;
    }
    temp_r0_2 = self->m_20;
    if ((temp_r0_2 != 8) && (temp_r0_2 != 9)) {
        var_r5 = 0;
        temp_r0_3 = data_DllField_000F39AC[self->m_21 - 1][self->m_22 - 1];
        switch (temp_r0_3) {
        default:
            break;
        case 1:
            var_r5 = 1;
            break;
        case 2:
            var_r5 = 5;
            break;
        case 3:
            var_r5 = 6;
            break;
        case 4:
            temp_r0_4 = sub_DllField_00000C30(sub_DllField_000E5DC8(self->m_1c)->m_c);
            if (temp_r0_4 == 0) {
                var_r5 = 7;
            } else if (temp_r0_4 == 1) {
                var_r5 = 8;
            } else if (temp_r0_4 == 2) {
                var_r5 = 9;
            } else if (temp_r0_4 == 3) {
                var_r5 = 0xA;
            }
            break;
        case 5:
            var_r5 = 0xB;
            break;
        }
        sub_DllField_00001D00(0, var_r5, self->m_40);
    }
    self->m_18 = self->m_18 + 1;
    return 0x21;
}
