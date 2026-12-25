//@flags: fpreg
//! DllField:0x00040254 sub_DllField_00040254
#include "types.h"
#include "DllField/Unk_DllField_StepCtx40254.h"
#include "DllField/Unk_DllField_00040214_Obj.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/Unk_DllField_MapBlockParts.h"
#include "proto/sub_DllField_00001D48.h"
#include "proto/sub_DllField_00001D68.h"

extern Unk_DllField_00040214_Obj *data_DllField_00000310[0x104];

extern "C" void sub_DllField_00040254(Unk_DllField_StepCtx40254 *self) {
    s32 temp_r7;
    s32 var_r4;
    Unk_DllField_00040214_Obj *var_r6;

    if ((u32) self->m_8 < 0x104U) {
        var_r6 = data_DllField_00000310[self->m_8];
    } else {
        sub_DllField_00000330(0U, 0U, 0U);
        var_r6 = data_DllField_00000310[0];
        self->m_8 = 0U;
        self->m_c = 0U;
    }
    var_r4 = 0;
    if (var_r6->m_44 > 0x10U) {
        sub_DllField_00000330(0U, 0U, 0U);
    }
    if (var_r6->m_44 > self->m_c) {
        do {
            temp_r7 = var_r6->m_4[self->m_c](self);
            if (var_r6->m_44 <= self->m_c) {
                sub_DllField_00000330(0U, 0U, 0U);
            }
            var_r4 += 1;
            if (var_r4 >= 0x3E8) {
                sub_DllField_00000420(0U, 0U, 0U);
            }
        } while (temp_r7 == 1);
        if (temp_r7 == 3) {
            sub_DllField_00001D48(self->m_0, 0x200);
            sub_DllField_00001D68(self->m_0, 0x400);
            return;
        }
        return;
    }
    sub_DllField_00001D48(self->m_0, 0x200);
    sub_DllField_00001D68(self->m_0, 0x400);
}
