//! DllField:0x00039B34 sub_DllField_00039B34
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/sub_DllField_00001D50.h"
#include "DllField/sub_DllField_00001F00.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" u32 sub_DllField_00039B34(FieldEventState *arg0) {
    FieldEventState *arg0_c = arg0;
    s32 temp_r0;
    u16 temp_r1;

    temp_r1 = arg0_c->m_step.m_unk02;
    if (temp_r1 != 9) {
        sub_DllField_00001D50(arg0_c->m_unk00, (u8) temp_r1);
    }
    sub_DllField_00001F00(arg0_c->m_unk00, 0);
    temp_r0 = arg0_c->m_unk0c;
    if ((s32) (temp_r0 + 1) >= 0) {
        arg0_c->m_unk0c = (s32) (temp_r0 + 1);
    }
    return 1;
}
