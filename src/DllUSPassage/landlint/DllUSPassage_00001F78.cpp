//! DllUSPassage:0x00001F78 sub_DllUSPassage_00001F78
#include "types.h"
#include "DllUSPassage/sub_DllUSPassage_00000194.h"
#include "DllUSPassage/Unk_sub_DllUSPassage_00001F78_temp_r0_0.h"
#include "DllUSPassage/Unk_sub_DllUSPassage_00001F78_temp_r0.h"
#include "DllUSPassage/Unk_sub_DllUSPassage_00001F78_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_DllUSPassage_00001F78(Unk_sub_DllUSPassage_00001F78_Arg0 *arg0) {
    Unk_sub_DllUSPassage_00001F78_temp_r0 *temp_r0;

    if ((arg0->m_45 == 0) && (arg0->m_34 == arg0->m_30)) {
        temp_r0 = arg0->m_c;
        if (temp_r0->m_0->m_f4((u8 **)temp_r0, 0) != 0) {
            sub_DllUSPassage_00000194(0xA010F, 0, -1, 0);
            arg0->m_45 = 1U;
        }
    }
}
