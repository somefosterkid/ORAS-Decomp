//! DllField:0x00039B34 sub_DllField_00039B34
#include "types.h"
#include "DllField/sub_DllField_00001D50.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/Unk_sub_DllField_00039B34_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" s32 sub_DllField_00039B34(Unk_sub_DllField_00039B34_Arg0 *arg0) {
    Unk_sub_DllField_00039B34_Arg0 *arg0_c = arg0;
    s32 temp_r0;
    u16 temp_r1;

    temp_r1 = arg0_c->m_12;
    if (temp_r1 != 9) {
        sub_DllField_00001D50(arg0_c->m_0, (u8) temp_r1);
    }
    sub_DllField_00001F00(arg0_c->m_0, 0);
    temp_r0 = arg0_c->m_c;
    if ((s32) (temp_r0 + 1) >= 0) {
        arg0_c->m_c = (s32) (temp_r0 + 1);
    }
    return 1;
}
