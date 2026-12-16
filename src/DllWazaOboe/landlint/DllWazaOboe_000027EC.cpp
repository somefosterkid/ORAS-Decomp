//! DllWazaOboe:0x000027EC sub_DllWazaOboe_000027EC
#include "types.h"
#include "DllWazaOboe/Unk_sub_DllWazaOboe_000027EC_temp_r0_3_0.h"
#include "DllWazaOboe/Unk_sub_DllWazaOboe_000027EC_temp_r0_3.h"
#include "DllWazaOboe/Unk_sub_DllWazaOboe_000027EC_temp_r0_2_0.h"
#include "DllWazaOboe/Unk_sub_DllWazaOboe_000027EC_temp_r0_2.h"
#include "DllWazaOboe/Unk_sub_DllWazaOboe_000027EC_temp_r0_0.h"
#include "DllWazaOboe/Unk_sub_DllWazaOboe_000027EC_temp_r0.h"
#include "DllWazaOboe/Unk_sub_DllWazaOboe_000027EC_temp_r0_4_0.h"
#include "DllWazaOboe/Unk_sub_DllWazaOboe_000027EC_temp_r0_4.h"
#include "DllWazaOboe/Unk_sub_DllWazaOboe_000027EC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllWazaOboe_00000540(...);
extern "C" s32 sub_DllWazaOboe_00000548(...);
extern "C" s32 sub_DllWazaOboe_00000550(...);
extern "C" s32 sub_DllWazaOboe_00000558(...);




extern "C" void sub_DllWazaOboe_000027EC(Unk_sub_DllWazaOboe_000027EC_Arg0 *arg0) {
    Unk_sub_DllWazaOboe_000027EC_temp_r0 *temp_r0;
    Unk_sub_DllWazaOboe_000027EC_temp_r0_2 *temp_r0_2;
    Unk_sub_DllWazaOboe_000027EC_temp_r0_3 *temp_r0_3;
    Unk_sub_DllWazaOboe_000027EC_temp_r0_4 *temp_r0_4;

    if (arg0->m_20 != 0) {
        sub_DllWazaOboe_00000540(arg0->m_20);
        sub_DllWazaOboe_00000548(arg0->m_20);
        sub_DllWazaOboe_00000550(arg0->m_20);
        sub_DllWazaOboe_00000558(arg0->m_20);
    }
    arg0->m_28->m_0->m_10(arg0->m_28);
    temp_r0 = arg0->m_28;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_28 = 0;
    }
    temp_r0_2 = arg0->m_24;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_24 = 0;
    }
    temp_r0_3 = arg0->m_20;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
        arg0->m_20 = 0;
    }
    temp_r0_4 = arg0->m_2c;
    if (temp_r0_4 != 0) {
        temp_r0_4->m_0->m_18(temp_r0_4);
        arg0->m_2c = 0;
    }
}
