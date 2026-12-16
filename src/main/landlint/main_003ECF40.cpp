//! 0x003ECF40 sub_main_003ECF40
#include "types.h"
#include "proto/sub_main_00139DA4.h"
#include "main/Unk_sub_main_003ECF40_Arg0_23C.h"
#include "main/Unk_sub_main_003ECF40_temp_r0_0.h"
#include "main/Unk_sub_main_003ECF40_temp_r0.h"
#include "main/Unk_sub_main_003ECF40_temp_r0_2_0.h"
#include "main/Unk_sub_main_003ECF40_temp_r0_2.h"
#include "main/Unk_sub_main_003ECF40_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_001D7C0C(...);
extern "C" s32 sub_main_001ED894(...);
extern "C" s32 sub_main_0042D2B4(...);





extern "C" void sub_main_003ECF40(Unk_sub_main_003ECF40_Arg0 *arg0) {
    Unk_sub_main_003ECF40_temp_r0 *temp_r0;
    Unk_sub_main_003ECF40_temp_r0_2 *temp_r0_2;

    temp_r0 = arg0->m_240;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_240 = 0;
    }
    if (arg0->m_248 != 0) {
        sub_main_0042D2B4();
        temp_r0_2 = arg0->m_248;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_4(temp_r0_2);
            arg0->m_248 = 0;
        }
    }
    if ((arg0->m_23c->m_3c == 0) && (arg0->m_244 != 0)) {
        sub_main_001ED894(arg0->m_244);
        _ZdlPv();
        arg0->m_244 = 0;
    }
    sub_main_001D7C0C(&arg0->m_24);
    if (arg0->m_20 != 0) {
        sub_main_00139DA4(arg0->m_1c);
        arg0->m_1c = 0;
        arg0->m_20 = 0U;
    }
}
