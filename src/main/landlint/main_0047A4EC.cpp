//! 0x0047A4EC sub_main_0047A4EC
#include "types.h"
#include "main/sub_main_00139404.h"
#include "proto/sub_main_00372174.h"
#include "main/sub_main_003724A0.h"
#include "main/Unk_sub_main_0047A4EC_temp_r0_3_0.h"
#include "main/Unk_sub_main_0047A4EC_temp_r0_3.h"
#include "main/Unk_sub_main_0047A4EC_temp_r0_2_0.h"
#include "main/Unk_sub_main_0047A4EC_temp_r0_2.h"
#include "main/Unk_sub_main_0047A4EC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;









extern "C" void sub_main_0047A4EC(Unk_sub_main_0047A4EC_Arg0 *arg0) {
    u8 *temp_r0;
    Unk_sub_main_0047A4EC_temp_r0_2 *temp_r0_2;
    Unk_sub_main_0047A4EC_temp_r0_3 *temp_r0_3;

    if (arg0->m_24 != 0) {
        sub_main_00139404(arg0->m_1c, arg0->m_24);
        arg0->m_24 = 0;
    }
    temp_r0 = (u8 *)(arg0->m_1c);
    if (temp_r0 != 0) {
        sub_main_00372174(temp_r0, arg0->m_20);
        if (arg0->m_1c != 0) {
            operator delete(sub_main_003724A0(arg0->m_1c));
        }
        arg0->m_1c = 0;
    }
    temp_r0_2 = arg0->m_18;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        temp_r0_3 = arg0->m_14;
        if (temp_r0_3 != 0) {
            temp_r0_3->m_0->m_4(temp_r0_3);
        }
        arg0->m_18 = 0;
        arg0->m_14 = 0;
    }
}
