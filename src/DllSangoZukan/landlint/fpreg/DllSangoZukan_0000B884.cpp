//@flags: fpreg
//! DllSangoZukan:0x0000B884 sub_DllSangoZukan_0000B884
#include "DllSangoZukan/Unk_DllSangoZukan_Batch4599.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000400.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000748.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000758.h"
#include "DllSangoZukan/sub_DllSangoZukan_0001633C.h"

extern "C" void sub_DllSangoZukan_0000B884(Unk_DllSangoZukan_Bar *self, s32 value, s32 value2, u32 value3) {
    u32 count;
    Unk_DllSangoZukan_BarEntry *barEntry;
    u32 value4;
    u32 index;
    sub_DllSangoZukan_00000758();
    if (self->m_e8 == 2) {
        value4 = self->m_ec + 1;
        self->m_ec = value4;
        if (value4 >= 0xAU) {
            if (self->m_e0 != 0) {
                self->m_e0->vf0(self->m_e4);
            }
            const int &k1 = 1;  // needed for the match
            barEntry = sub_DllSangoZukan_0001633C(self, &count);
            index = 0;
            while (index < count) {
                    if ((barEntry[index].m_0 != 0x1A) && (barEntry[index].m_0 != 0x1B) && (barEntry[index].m_0 != 0x1C)) {
                        sub_DllSangoZukan_00000400(self->m_10, sub_DllSangoZukan_00000748(self, barEntry[index].m_0), k1);
                    }
                    index += 1;
                }
            self->m_e8 = 0;
        }
    }
}
