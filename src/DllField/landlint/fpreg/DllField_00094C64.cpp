//@flags: fpreg
//! DllField:0x00094C64 sub_DllField_00094C64
#include "types.h"
#include "DllField/Unk_DllField_struct_00094C64.h"
#include "DllField/Unk_DllField_struct_00094C64_80.h"
#include "DllField/Unk_DllField_struct_00094C64_80_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "DllField/Unk_DllField_EffectReq_0005D008.h"

extern "C" void sub_DllField_00094C64(Unk_DllField_struct_00094C64 *arg0, u32 arg1) {
    Unk_SBPartAnim *temp_r2;
    Unk_SBPartAnim *temp_r2_2;
    Unk_SBPartAnim *temp_r2_3;
    Unk_SBPartAnim *temp_r2_4;
    Unk_DllField_struct_00094C64_80 *temp_r0;
    Unk_DllField_struct_00094C64_80 *temp_r0_3;
    Unk_DllField_struct_00094C64_80 *temp_r0_5;
    Unk_DllField_struct_00094C64_80 *temp_r0_7;
    Unk_DllField_struct_00094C64_80 *temp_r0_9;

    if (arg1 >= 2U) {
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    temp_r0 = arg0->m_80;
    temp_r0->m_0->m_48((u8 **)temp_r0, 1);
    temp_r2 = arg0->m_84[arg1];
    if (temp_r2 != 0) {
        arg0->m_80->m_0->m_108((u8 **)(arg0->m_80), arg0->m_28, temp_r2, 0, 0, -1, 0);
        temp_r0_3 = arg0->m_80;
        temp_r0_3->m_0->m_d4((u8 **)temp_r0_3, 0, 1.0f);
    }
    temp_r2_2 = arg0->m_8c[arg1];
    if (temp_r2_2 != 0) {
        arg0->m_80->m_0->m_108((u8 **)(arg0->m_80), arg0->m_28, temp_r2_2, 0, 1, -1, 0);
        temp_r0_5 = arg0->m_80;
        temp_r0_5->m_0->m_d4((u8 **)temp_r0_5, 1, 1.0f);
    }
    temp_r2_3 = arg0->m_94[arg1];
    if (temp_r2_3 != 0) {
        arg0->m_80->m_0->m_108((u8 **)(arg0->m_80), arg0->m_28, temp_r2_3, 0, 2, -1, 0);
        temp_r0_7 = arg0->m_80;
        temp_r0_7->m_0->m_d4((u8 **)temp_r0_7, 2, 1.0f);
    }
    temp_r2_4 = arg0->m_9c[arg1];
    if (temp_r2_4 != 0) {
        arg0->m_80->m_0->m_108((u8 **)(arg0->m_80), arg0->m_28, temp_r2_4, 0, 3, -1, 0);
        temp_r0_9 = arg0->m_80;
        temp_r0_9->m_0->m_d4((u8 **)temp_r0_9, 3, 1.0f);
    }
    arg0->m_10 = (s8) arg1;
}
