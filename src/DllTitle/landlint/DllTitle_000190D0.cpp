//! DllTitle:0x000190D0 sub_DllTitle_000190D0
#include "types.h"
#include "DllTitle/Unk_sub_DllTitle_000190D0_temp_r0_2_0.h"
#include "DllTitle/Unk_sub_DllTitle_000190D0_temp_r0_2.h"
#include "DllTitle/Unk_sub_DllTitle_000190D0_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_DllTitle_00010D40(...);

extern "C" void sub_DllTitle_000190D0(void) {
    Unk_sub_DllTitle_000190D0_temp_r0_2 *temp_r0_2;
    Unk_sub_DllTitle_000190D0_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_DllTitle_000190D0_temp_r0 *)sub_DllTitle_00010D40();
    temp_r0_2 = temp_r0->m_C;
    temp_r0_2->m_0->m_4((u8 **)temp_r0_2, (u8 *)temp_r0);
}
