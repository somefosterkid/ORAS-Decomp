//! DllLangSelect:0x00001310 sub_DllLangSelect_00001310
#include "types.h"
#include "DllLangSelect/sub_DllLangSelect_000001C8.h"
#include "DllLangSelect/sub_DllLangSelect_00000248.h"
#include "DllLangSelect/sub_DllLangSelect_000002A0.h"
#include "DllLangSelect/sub_DllLangSelect_000002A8.h"
#include "DllLangSelect/Unk_sub_DllLangSelect_00001310_temp_r0.h"
#include "DllLangSelect/Unk_sub_DllLangSelect_00001310_temp_r5.h"
#include "DllLangSelect/Unk_sub_DllLangSelect_00001310_Arg0_18.h"
#include "DllLangSelect/Unk_sub_DllLangSelect_00001310_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;










extern "C" s32 sub_DllLangSelect_00001310(Unk_sub_DllLangSelect_00001310_Arg0 *arg0) {
    Unk_sub_DllLangSelect_00001310_temp_r0 *temp_r0;
    Unk_sub_DllLangSelect_00001310_temp_r5 *temp_r5;

    temp_r5 = arg0->m_18->m_4;
    if ((sub_DllLangSelect_000002A0(temp_r5->m_4, 4) != 0) && (sub_DllLangSelect_000002A8(temp_r5->m_c, 0x20, 0) != 0) && (sub_DllLangSelect_000002A8(temp_r5->m_c, 0x40, 0) != 0)) {
        sub_DllLangSelect_000001C8(0x60001, 0, -1, 0);
        arg0->m_0->m_4 = 1;
        temp_r0 = arg0->m_0;
        temp_r0->m_3 = (u8) temp_r0->m_0;
        arg0->m_10 = 0xB;
        sub_DllLangSelect_00000248(2, 0, 8, 0);
        arg0->m_14 = 1;
        return 2;
    }
    return 5;
}
