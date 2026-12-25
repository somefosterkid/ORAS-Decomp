//@flags: fpreg
//! DllSangoZukan:0x0000B884 sub_DllSangoZukan_0000B884
#include "DllSangoZukan/Unk_DllSangoZukan_Batch4599.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000400.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000748.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000758.h"
#include "DllSangoZukan/sub_DllSangoZukan_0001633C.h"

extern "C" void sub_DllSangoZukan_0000B884(Unk_DllSangoZukan_Bar *self, s32 arg1, s32 arg2, u32 arg3) {
    u32 sp0;
    Unk_DllSangoZukan_BarListener *temp_r0_2;
    Unk_DllSangoZukan_BarEntry *temp_r5;
    u32 temp_r0;
    u32 var_r4;
    u8 temp_r1;
    sub_DllSangoZukan_00000758();
    if (self->m_e8 == 2) {
        temp_r0 = self->m_ec + 1;
        self->m_ec = temp_r0;
        if (temp_r0 >= 0xAU) {
            temp_r0_2 = self->m_e0;
            if (temp_r0_2 != 0) {
                temp_r0_2->vf0(self->m_e4);
            }
            const int &k1 = 1;
            temp_r5 = sub_DllSangoZukan_0001633C(self, &sp0);
            var_r4 = 0;
            while (var_r4 < sp0) {
                    temp_r1 = temp_r5[var_r4].m_0;
                    if ((temp_r1 != 0x1A) && (temp_r1 != 0x1B) && (temp_r1 != 0x1C)) {
                        sub_DllSangoZukan_00000400(self->m_10, sub_DllSangoZukan_00000748(self, temp_r1), k1);
                    }
                    var_r4 += 1;
                }
            self->m_e8 = 0;
        }
    }
}
