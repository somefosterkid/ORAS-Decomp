//! DllTrialHouseResult:0x00000C94 sub_DllTrialHouseResult_00000C94
#include "types.h"
#include "DllTrialHouseResult/Unk_sub_DllTrialHouseResult_00000C94_Arg0_2C_0.h"
#include "DllTrialHouseResult/Unk_sub_DllTrialHouseResult_00000C94_Arg0_2C.h"
#include "DllTrialHouseResult/Unk_sub_DllTrialHouseResult_00000C94_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllTrialHouseResult_00000268(...);
extern "C" s32 sub_DllTrialHouseResult_00001848(...);


extern "C" s32 sub_DllTrialHouseResult_00000C94(Unk_sub_DllTrialHouseResult_00000C94_Arg0 *arg0) {
    if (sub_DllTrialHouseResult_00000268(arg0->m_2c->m_0->m_4, 0, arg0->m_28) == 0) {
        return 4;
    }
    return sub_DllTrialHouseResult_00001848(arg0, arg0->m_26);
}
