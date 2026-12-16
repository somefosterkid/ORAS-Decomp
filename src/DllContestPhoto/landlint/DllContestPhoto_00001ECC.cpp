//! DllContestPhoto:0x00001ECC sub_DllContestPhoto_00001ECC
#include "types.h"
#include "DllContestPhoto/Unk_sub_DllContestPhoto_00001ECC_temp_r0_4_0.h"
#include "DllContestPhoto/Unk_sub_DllContestPhoto_00001ECC_temp_r0_4.h"
#include "DllContestPhoto/Unk_sub_DllContestPhoto_00001ECC_temp_r0_3_0.h"
#include "DllContestPhoto/Unk_sub_DllContestPhoto_00001ECC_temp_r0_3.h"
#include "DllContestPhoto/Unk_sub_DllContestPhoto_00001ECC_temp_r0_2_0.h"
#include "DllContestPhoto/Unk_sub_DllContestPhoto_00001ECC_temp_r0_2.h"
#include "DllContestPhoto/Unk_sub_DllContestPhoto_00001ECC_temp_r0_0.h"
#include "DllContestPhoto/Unk_sub_DllContestPhoto_00001ECC_temp_r0.h"
#include "DllContestPhoto/Unk_sub_DllContestPhoto_00001ECC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllContestPhoto_00000708(...);


extern "C" s32 sub_DllContestPhoto_00001ECC(Unk_sub_DllContestPhoto_00001ECC_Arg0 *arg0) {
    Unk_sub_DllContestPhoto_00001ECC_temp_r0 *temp_r0;
    Unk_sub_DllContestPhoto_00001ECC_temp_r0_2 *temp_r0_2;
    Unk_sub_DllContestPhoto_00001ECC_temp_r0_3 *temp_r0_3;
    Unk_sub_DllContestPhoto_00001ECC_temp_r0_4 *temp_r0_4;

    temp_r0 = arg0->m_68;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_18(temp_r0);
        arg0->m_68 = 0;
    }
    if ((arg0->m_2c != 0) && (arg0->m_28 != 0)) {
        _ZdlPv();
        arg0->m_28 = 0;
    }
    if (arg0->m_5c != 0) {
        _ZdlPv();
        arg0->m_5c = 0;
    }
    temp_r0_2 = arg0->m_58;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_58 = 0;
    }
    temp_r0_3 = arg0->m_54;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
        arg0->m_54 = 0;
    }
    temp_r0_4 = arg0->m_50;
    if (temp_r0_4 != 0) {
        temp_r0_4->m_0->m_4(temp_r0_4);
        arg0->m_50 = 0;
    }
    sub_DllContestPhoto_00000708(&arg0->m_30);
    return 1;
}
