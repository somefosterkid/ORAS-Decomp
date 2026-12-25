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
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    Unk_sub_main_004EAE58_Arg0 *flags;
    u32 var_r4;
    u32 var_r6;
    s32 var_r4_2;
    Unk_DllField_00001300_Obj *temp_r0;
    Unk_DllField_00001300_Obj *temp_r0_3;
    Unk_DllField_FieldMenuButton *temp_r6;
    flags = &self->Param()->m_60->m_1c->m_0->m_16ab8;
    var_r4 = sub_DllField_00004338(flags);
    var_r6 = 0;
    while (var_r4 > var_r6) {
        sub_DllField_0006D1EC(self, self->m_70, data_DllField_000F9988[var_r6].m_10, 1);
        var_r6 += 1;
    }
    if ((s32) var_r4 < 6) {
        do {
            sub_DllField_0006D1EC(self, self->m_70, data_DllField_000F9988[var_r4].m_10, 0);
            var_r4 += 1;
        } while ((s32) var_r4 < 6);
    }
    var_r4_2 = 0;
    do {
        if (sub_DllField_000026C8(flags, (u8) var_r4_2) != 0) {
            temp_r0 = sub_DllField_00001300(self->m_70, data_DllField_000F9988[sub_DllField_00000F28(flags, (u8) var_r4_2)].m_c);
            temp_s16 = temp_r0->m_28.x;
            temp_s17 = temp_r0->m_28.y;
            { f32 rc = temp_r0->m_28.z; temp_s18 = rc; }
            temp_r6 = &data_DllField_000F9988[var_r4_2];
            temp_r0_3 = sub_DllField_00001300(self->m_70, temp_r6->m_8);
            temp_r0_3->m_28.x = temp_s16;
            temp_r0_3->m_28.y = temp_s17;
            temp_r0_3->m_28.z = temp_s18;
            temp_r0_3->m_b7 = (u8) (temp_r0_3->m_b7 & 0xCF);
            sub_DllField_0006D1EC(self, self->m_70, temp_r6->m_8, 1);
        } else {
            sub_DllField_0006D1EC(self, self->m_70, data_DllField_000F9988[var_r4_2].m_8, 0);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 6);
    sub_DllField_0006D1EC(self, self->m_70, 0x9A, 1);
    sub_DllField_0006D1EC(self, self->m_70, 0x7D, 1);
}
