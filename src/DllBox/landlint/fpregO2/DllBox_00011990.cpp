//@flags: fpregO2
//! DllBox:0x00011990 sub_DllBox_00011990
#include "types.h"
#include "DllBox/Unk_DllBox_struct_0000CE78.h"
#include "DllBox/Unk_DllBox_g6t4598.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "DllBox/sub_DllBox_000001D8.h"
#include "DllBox/sub_DllBox_00000578.h"

extern "C" void sub_DllBox_00011990(Unk_DllBox_struct_0000CE78 *self, s32 show, u32 param_3)
{
    u32 uVar1;

    sub_DllBox_000001B8(self->m_4, 2, 0x159, show);
    if (show == 0) {
        return;
    }
    uVar1 = 0;
    do {
        sub_DllBox_000001B8(self->m_4, 2, data_DllBox_00020EEC[uVar1], 1);
        uVar1 = uVar1 + 1;
    } while (uVar1 < 0xc);
    sub_DllBox_00000578(param_3 & 0xff, sub_DllBox_000001D8(self->m_4, 2), data_DllBox_00020EEC);
}
