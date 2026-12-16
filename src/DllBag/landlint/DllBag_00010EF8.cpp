//! DllBag:0x00010EF8 sub_DllBag_00010EF8
#include "types.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/sub_DllBag_000087AC.h"
#include "DllBag/sub_DllBag_0000BEFC.h"
#include "DllBag/Unk_sub_DllBag_00010EF8_temp_r4_0.h"
#include "DllBag/Unk_sub_DllBag_00010EF8_temp_r4.h"
#include "DllBag/Unk_sub_DllBag_00010EF8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








extern "C" s32 sub_DllBag_00010EF8(Unk_sub_DllBag_00010EF8_Arg0 *arg0) {
    Unk_sub_DllBag_00010EF8_temp_r4 *temp_r4;

    temp_r4 = arg0->m_58;
    sub_DllBag_000087AC(temp_r4->m_0, 1, temp_r4->m_54, 1);
    sub_DllBag_0000BEFC(temp_r4->m_0, 0);
    sub_DllBag_000001E8(temp_r4->m_0->m_8, 2, 3, 1);
    return 0x41;
}
