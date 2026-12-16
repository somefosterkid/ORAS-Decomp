//! DllField:0x0009FB54 sub_DllField_0009FB54
#include "types.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/Unk_sub_DllField_0009FB54_temp_r0_0.h"
#include "DllField/Unk_sub_DllField_0009FB54_temp_r0.h"
#include "DllField/Unk_sub_DllField_0009FB54_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00001AC8(...);
extern "C" s32 sub_DllField_00004688(...);



extern "C" void sub_DllField_0009FB54(Unk_sub_DllField_0009FB54_Arg0 *arg0) {
    Unk_sub_DllField_0009FB54_temp_r0 *temp_r0;

    if (arg0->m_0 & 3) {
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    sub_DllField_00001AC8(arg0->m_4, 0);
    sub_DllField_00004688(arg0->m_afc, arg0->m_4);
    temp_r0 = arg0->m_c;
    arg0->m_4 = 0;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
    }
    arg0->m_c = 0;
    arg0->m_0 = 1U;
    arg0->m_aa4 = (s32) arg0->m_aa0;
}
