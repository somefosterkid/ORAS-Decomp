//! 0x003A11A0 sub_main_003A11A0
#include "types.h"
#include "Unk_main_vtable_005DE230.h"
#include "main/sub_main_00133218.h"
#include "Unk_main_small_00353EDC.h"

extern s32 data_005A55FC;
#include "Unk_main_small_00353EDC.h"
extern s32 data_00989680;

extern "C" void sub_main_003A11A0(Unk_main_vtable_005DE230 *arg0) {
    u32 var_r5;
    Unk_main_vtable_005DE230_Poly *temp_r0;
    if (arg0->m_4 != 0) {
        var_r5 = 0;
        arg0->m_4 = 0U;
        while ((arg0->vf8() == 0) && (var_r5 < 0x2710U)) {
            sub_main_00133218(&data_00989680, 0);
            var_r5 += 1;
        }
        if (var_r5 >= 0x2710U) {
            for (;;) {
                if (data_006173F0.m_6c != 0) {
                    data_006173F0.m_6c(&data_005A55FC);
                }
            }
        }
        temp_r0 = reinterpret_cast<Unk_main_vtable_005DE230_Poly *>(arg0->m_18);
        if (temp_r0 != 0) {
            if (arg0->m_1c != 0) {
                temp_r0->vf1();
            }
            arg0->m_18 = 0;
        }
        arg0->vf21();
        arg0->vf17();
        arg0->vf19();
        arg0->vf15();
        arg0->m_8 = 0;
        arg0->vf13();
    }
}
