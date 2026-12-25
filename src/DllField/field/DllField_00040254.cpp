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
    s32 value;
    s32 count;
    Unk_DllField_00040214_Obj *obj;

    if ((u32) self->m_8 < 0x104U) {
        obj = data_DllField_00000310[self->m_8];
    } else {
        sub_DllField_00000330(0U, 0U, 0U);
        obj = data_DllField_00000310[0];
        self->m_8 = 0U;
        self->m_c = 0U;
    }
    count = 0;
    if (obj->m_44 > 0x10U) {
        sub_DllField_00000330(0U, 0U, 0U);
    }
    if (obj->m_44 > self->m_c) {
        do {
            value = obj->m_4[self->m_c](self);
            if (obj->m_44 <= self->m_c) {
                sub_DllField_00000330(0U, 0U, 0U);
            }
            count += 1;
            if (count >= 0x3E8) {
                sub_DllField_00000420(0U, 0U, 0U);
            }
        } while (value == 1);
        if (value == 3) {
            sub_DllField_00001D48(self->m_0, 0x200);
            sub_DllField_00001D68(self->m_0, 0x400);
            return;
        }
        return;
    }
    sub_DllField_00001D48(self->m_0, 0x200);
    sub_DllField_00001D68(self->m_0, 0x400);
}
