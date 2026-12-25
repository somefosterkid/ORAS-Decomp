//@flags: O2
//! 0x002C7CB4 sub_main_002C7CB4
// fuzzy twin of DllConfig:0x000034E4 sub_DllConfig_000034E4 (tools/g6/fuzzytwin.py, similarity 0.213)
#include "types.h"
#include "proto/sub_DllConfig_00000548.h"
#include "proto/sub_DllConfig_00000550.h"
#include "DllConfig/Unk_sub_DllConfig_000034E4_temp_r0_5_0.h"
#include "DllConfig/Unk_sub_DllConfig_000034E4_temp_r0_5.h"
#include "DllConfig/Unk_sub_DllConfig_000034E4_temp_r0_4_0.h"
#include "DllConfig/Unk_sub_DllConfig_000034E4_temp_r0_4.h"
#include "DllConfig/Unk_sub_DllConfig_000034E4_temp_r0_3_0.h"
#include "DllConfig/Unk_sub_DllConfig_000034E4_temp_r0_3.h"
#include "DllConfig/Unk_sub_DllConfig_000034E4_temp_r4.h"
#include "DllConfig/Unk_sub_DllConfig_000034E4_temp_r0_2_0.h"
#include "DllConfig/Unk_sub_DllConfig_000034E4_temp_r0_2.h"
#include "DllConfig/Unk_sub_DllConfig_000034E4_temp_r0_0.h"
#include "DllConfig/Unk_sub_DllConfig_000034E4_temp_r0.h"
#include "DllConfig/Unk_sub_DllConfig_000034E4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllConfig_00000320(...);
extern "C" s32 sub_main_00125918(...);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_DllConfig_00000558(...);







extern "C" s32 sub_main_002C7CB4(Unk_sub_DllConfig_000034E4_Arg0 *arg0) {
    Unk_sub_DllConfig_000034E4_temp_r0 *temp_r0;
    Unk_sub_DllConfig_000034E4_temp_r0_2 *temp_r0_2;
    Unk_sub_DllConfig_000034E4_temp_r0_3 *temp_r0_3;
    Unk_sub_DllConfig_000034E4_temp_r0_4 *temp_r0_4;
    Unk_sub_DllConfig_000034E4_temp_r0_5 *temp_r0_5;
    Unk_sub_DllConfig_000034E4_temp_r4 *temp_r4;

    temp_r0 = arg0->m_64;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_64 = 0;
    }
    temp_r0_2 = arg0->m_60;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_60 = 0;
    }
    temp_r4 = arg0->m_5c;
    if (temp_r4 != 0) {
        if (temp_r4->m_18 != 0) {
            sub_main_00125918();
            _ZdlPv();
        }
        temp_r0_3 = temp_r4->m_14;
        if (temp_r0_3 != 0) {
            temp_r0_3->m_0->m_4(temp_r0_3);
        }
        temp_r0_4 = temp_r4->m_10;
        if (temp_r0_4 != 0) {
            temp_r0_4->m_0->m_4(temp_r0_4);
        }
        temp_r0_5 = temp_r4->m_c;
        if (temp_r0_5 != 0) {
            temp_r0_5->m_0->m_4(temp_r0_5);
        }
        if (temp_r4->m_8 != 0) {
            sub_main_00300CDC();
            _ZdlPv();
        }
        s32 afret0 = sub_DllConfig_00000320(temp_r4->m_4);
        s32 afret1 = sub_DllConfig_00000548(afret0);
        sub_DllConfig_00000550(afret1);
        _ZdlPv(temp_r4);
        arg0->m_5c = 0;
    }
    sub_DllConfig_00000558(&arg0->m_20);
    return 1;
}