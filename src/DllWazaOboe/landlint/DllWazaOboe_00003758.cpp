//! DllWazaOboe:0x00003758 sub_DllWazaOboe_00003758
//@flags: fpreg
#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_struct_00003758.h"
#include "DllWazaOboe/sub_DllWazaOboe_000006D8.h"
#include "DllWazaOboe/sub_DllWazaOboe_000006E0.h"
#include "DllWazaOboe/sub_DllWazaOboe_000006E8.h"
#include "DllWazaOboe/data_005F40E4.h"

extern "C" void sub_DllWazaOboe_00003758(Unk_DllWazaOboe_struct_00003758 *self, Unk_sub_004D270C_Arg0 *param_2, s32 param_3, s32 param_4) {
    s32 sp4;
    s32 sp8;
    s32 temp_r0;
    s32 temp_z;
    temp_r0 = sub_DllWazaOboe_000006E0(sub_DllWazaOboe_000006D8(param_2), param_3);
    sp4 = -1;
    sp8 = -1;
    sp4 = -1;
    temp_z = temp_r0 == 1;
    sp8 = -1;
    if (!(!temp_z)) {
        s32 *p = &data_005F40E4;
        sp4 = *p;
        sp8 = *p;
    } else {
        if (temp_r0 == -1) {
            sp4 = data_005F40E8;
            sp8 = data_005F40E8;
        } else { }
    }
    sub_DllWazaOboe_000006E8(self->m_1c, self->m_24, param_4, &sp4, &sp8);
}
