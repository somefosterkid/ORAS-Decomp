//@flags: fpreg
//! DllField:0x0007ED84 sub_DllField_0007ED84
#include "types.h"
#include "gdata/DllField.h"
#include "proto/sub_DllField_0006D1EC.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "DllField/Unk_DllField_GameManager_000B06B4.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "DllField/sub_DllField_0007ED84.h"
extern "C" void sub_DllField_0007ED84(Unk_DllField_vtable_0010B094 *self) {
    f32 value;
    f32 value2;
    f32 value3;
    Unk_sub_main_004EAE58_Arg0 *flags;
    u32 index;
    u32 index2;
    s32 index3;
    Unk_DllField_00001300_Obj *obj;
    Unk_DllField_00001300_Obj *obj2;
    Unk_DllField_FieldMenuButton *fieldMenuButton;
    flags = &self->Param()->m_60->m_1c->m_0->m_16ab8;
    index = sub_DllField_00004338(flags);
    index2 = 0;
    while (index > index2) {
        sub_DllField_0006D1EC(self, self->m_70, data_DllField_000F9988[index2].m_10, 1);
        index2 += 1;
    }
    if ((s32) index < 6) {
        do {
            sub_DllField_0006D1EC(self, self->m_70, data_DllField_000F9988[index].m_10, 0);
            index += 1;
        } while ((s32) index < 6);
    }
    index3 = 0;
    do {
        if (sub_DllField_000026C8(flags, (u8) index3) != 0) {
            obj = sub_DllField_00001300(self->m_70, data_DllField_000F9988[sub_DllField_00000F28(flags, (u8) index3)].m_c);
            value = obj->m_28.x;
            value2 = obj->m_28.y;
            { f32 rc = obj->m_28.z; value3 = rc; }
            fieldMenuButton = &data_DllField_000F9988[index3];
            obj2 = sub_DllField_00001300(self->m_70, fieldMenuButton->m_8);
            obj2->m_28.x = value;
            obj2->m_28.y = value2;
            obj2->m_28.z = value3;
            obj2->m_b7 = (u8) (obj2->m_b7 & 0xCF);
            sub_DllField_0006D1EC(self, self->m_70, fieldMenuButton->m_8, 1);
        } else {
            sub_DllField_0006D1EC(self, self->m_70, data_DllField_000F9988[index3].m_8, 0);
        }
        index3 += 1;
    } while (index3 < 6);
    sub_DllField_0006D1EC(self, self->m_70, 0x9A, 1);
    sub_DllField_0006D1EC(self, self->m_70, 0x7D, 1);
}
