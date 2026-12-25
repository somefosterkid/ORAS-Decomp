//! 0x0014D098 sub_main_0014D098
#include "types.h"
#include "main/Unk_main_g6t4796.h"
#include "main/Unk_ScreenQuad.h"
#include "main/sub_main_00152618.h"
#include "main/sub_main_0014D7C4.h"
extern "C" void sub_main_0014D098(Unk_main_0014D098_Holder *arg0, Unk_QuadScene *arg1, u32 arg2, Unk_main_0014D098_Part *arg3, Unk_main_0014D098_Part *arg4) {
    Unk_main_0014D098_Part *arg4_c = arg4;
    Unk_main_0014D098_Holder *arg0_c = arg0;
    Unk_main_0014D650_Target *temp_r0;
    Unk_main_0014D650_Target *temp_r0_3;
    Unk_main_0014D098_Pair *temp_r0_2;
    if ((arg0_c->m_4->m_5 == 0) && (arg2 < 3U)) {
        if ((arg3 != 0) && (sub_main_0013EFB8(arg1->m_table, arg3->m_8) != 0)) {
            temp_r0 = arg3->m_1c;
            if (temp_r0 != 0) {
                sub_main_00152618(temp_r0->vf4());
            }
            temp_r0_2 = &data_005A4768[arg2];
            Unk_main_0014D098_Pair *a_81 = temp_r0_2;
            sub_main_0014D7C4(arg0_c->m_4, temp_r0_2->m_0, a_81->m_4, arg3);
        }
        if ((arg2 == 0) && (arg4_c != 0) && (sub_main_0013EFB8(arg1->m_table, arg4_c->m_8) != 0)) {
            temp_r0_3 = arg4_c->m_1c;
            if (temp_r0_3 != 0) {
                sub_main_00152618(temp_r0_3->vf4());
            }
            sub_main_0014D7C4(arg0_c->m_4, 0, 1, arg4);
        }
    }
}
