//! DllPssMessageWindow:0x000016A4 sub_DllPssMessageWindow_000016A4
#include "types.h"
#include "DllPssMessageWindow/Unk_sub_DllPssMessageWindow_000016A4_temp_r4.h"
#include "DllPssMessageWindow/Unk_sub_DllPssMessageWindow_000016A4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPssMessageWindow_000001E8(...);
extern "C" s32 sub_DllPssMessageWindow_00000368(...);


extern "C" s32 sub_DllPssMessageWindow_000016A4(Unk_sub_DllPssMessageWindow_000016A4_Arg0 *arg0, s32 arg1) {
    Unk_sub_DllPssMessageWindow_000016A4_temp_r4 *temp_r4;

    temp_r4 = arg0->m_24;
    if ((temp_r4 != 0) && (((arg1 != 0) && (temp_r4->m_29 == 0)) || ((*temp_r4->m_24 != 0) && (sub_DllPssMessageWindow_000001E8() == 0)) || ((temp_r4->m_8 != 0) && (sub_DllPssMessageWindow_00000368() != 0)))) {
        return 0;
    }
    return 1;
}
