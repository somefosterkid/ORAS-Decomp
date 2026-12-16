//! DllField:0x0002E324 sub_DllField_0002E324
#include "types.h"
#include "DllField/Unk_sub_DllField_0002E324_temp_r0_3_0.h"
#include "DllField/Unk_sub_DllField_0002E324_temp_r0_3.h"
#include "DllField/Unk_sub_DllField_0002E324_temp_r0_2_0.h"
#include "DllField/Unk_sub_DllField_0002E324_temp_r0_2.h"
#include "DllField/Unk_sub_DllField_0002E324_temp_r0_0.h"
#include "DllField/Unk_sub_DllField_0002E324_temp_r0.h"
#include "DllField/Unk_sub_DllField_0002E324_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllField_00001AF8(...);
extern "C" s32 sub_DllField_00001B00(...);



extern "C" void sub_DllField_0002E324(Unk_sub_DllField_0002E324_Arg0 *arg0) {
    Unk_sub_DllField_0002E324_temp_r0 *temp_r0;
    Unk_sub_DllField_0002E324_temp_r0_2 *temp_r0_2;
    Unk_sub_DllField_0002E324_temp_r0_3 *temp_r0_3;

    temp_r0 = arg0->m_3c;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_3c = 0;
    }
    sub_DllField_00001AF8(&arg0->m_40);
    sub_DllField_00001AF8(&arg0->m_50);
    sub_DllField_00001AF8(&arg0->m_6c);
    if (arg0->m_18 != 0) {
        sub_DllField_00001B00(arg0->m_18);
        _ZdlPv();
        arg0->m_18 = 0;
    }
    temp_r0_2 = arg0->m_38;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_38 = 0;
    }
    temp_r0_3 = arg0->m_34;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
        arg0->m_34 = 0;
    }
}
