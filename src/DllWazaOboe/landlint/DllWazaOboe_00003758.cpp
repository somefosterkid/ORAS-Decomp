//! DllWazaOboe:0x00003758 sub_DllWazaOboe_00003758
//@flags: fpreg
#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_struct_00003758.h"
#include "DllWazaOboe/sub_DllWazaOboe_000006D8.h"
#include "DllWazaOboe/sub_DllWazaOboe_000006E0.h"
#include "DllWazaOboe/sub_DllWazaOboe_000006E8.h"
#include "DllWazaOboe/data_005F40E4.h"

extern "C" void sub_DllWazaOboe_00003758(Unk_DllWazaOboe_struct_00003758 *self, Unk_sub_004D270C_Arg0 *value, s32 value2, s32 value3) {
    s32 value4;
    s32 value5;
    s32 value6;
    s32 value7;
    value6 = sub_DllWazaOboe_000006E0(sub_DllWazaOboe_000006D8(value), value2);
    value4 = -1;
    value5 = -1;
    value4 = -1;
    value7 = value6 == 1;
    value5 = -1;
    if (!(!value7)) {
        s32 *p = &data_005F40E4;
        value4 = *p;
        value5 = *p;
    } else {
        if (value6 == -1) {
            value4 = data_005F40E8;
            value5 = data_005F40E8;
        } else { }
    }
    sub_DllWazaOboe_000006E8(self->m_1c, self->m_24, value3, &value4, &value5);
}
