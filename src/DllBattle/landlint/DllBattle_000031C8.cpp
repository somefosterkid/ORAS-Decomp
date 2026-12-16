//! DllBattle:0x000031C8 sub_DllBattle_000031C8
#include "types.h"
#include "DllBattle/sub_DllBattle_000002B8.h"
#include "DllBattle/Unk_sub_DllBattle_000031C8_Arg0_8_0.h"
#include "DllBattle/Unk_sub_DllBattle_000031C8_Arg0_8.h"
#include "DllBattle/Unk_sub_DllBattle_000031C8_temp_r0_2_0.h"
#include "DllBattle/Unk_sub_DllBattle_000031C8_temp_r0_2.h"
#include "DllBattle/Unk_sub_DllBattle_000031C8_Arg0.h"
#include "DllBattle/Unk_sub_DllBattle_000031C8_temp_r0_c_0.h"
#include "DllBattle/Unk_sub_DllBattle_000031C8_temp_r0_c.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllBattle_0007B8AC(void *a0, u32 a1);


extern "C" s32 sub_DllBattle_000031C8(Unk_sub_DllBattle_000031C8_Arg0 *arg0) {
    u8 **temp_r0;
    Unk_sub_DllBattle_000031C8_temp_r0_c *temp_r0_c;
    Unk_sub_DllBattle_000031C8_temp_r0_2 *temp_r0_2;
    Unk_sub_DllBattle_000031C8_temp_r0_2 *temp_r0_3;

    temp_r0 = (u8 **)(arg0->m_c);
    temp_r0_c = (Unk_sub_DllBattle_000031C8_temp_r0_c *)temp_r0;
    if (arg0->m_10 != 0) {
        if (temp_r0_c != 0) {
            temp_r0_c->m_0->m_10(temp_r0_c);
            temp_r0_2 = arg0->m_c;
            if (temp_r0_2 != 0) {
                temp_r0_2->m_0->m_4(temp_r0_2);
            }
        }
        temp_r0_3 = arg0->m_10;
        arg0->m_c = temp_r0_3;
        temp_r0_3->m_0->m_8(temp_r0_3);
        arg0->m_10 = 0;
        return 1;
    }
    if (temp_r0_c != 0) {
        temp_r0_c->m_0->m_c(temp_r0_c);
    }
    if ((arg0->m_8 != 0) && (arg0->m_15 == 0)) {
        sub_DllBattle_0007B8AC(arg0->m_8, arg0->m_15);
        arg0->m_8->m_0->m_34(arg0->m_8);
        sub_DllBattle_000002B8(arg0->m_8->m_eec);
    }
    if (arg0->m_14 != 0) {
        return 0;
    }
    return 1;
}
