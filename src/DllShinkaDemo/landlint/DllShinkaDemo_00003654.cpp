//! DllShinkaDemo:0x00003654 sub_DllShinkaDemo_00003654
#include "types.h"
#include "DllShinkaDemo/Unk_sub_DllShinkaDemo_00003654_Arg0.h"
#include "DllShinkaDemo/Unk_sub_DllShinkaDemo_00003654_temp_r5.h"
#include "DllShinkaDemo/Unk_sub_DllShinkaDemo_00003654_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllShinkaDemo_00000380(...);
extern "C" s32 sub_DllShinkaDemo_00000798(...);
extern "C" s32 sub_DllShinkaDemo_000007A0(...);
extern "C" s32 sub_DllShinkaDemo_00001FE8(...);




extern "C" void sub_DllShinkaDemo_00003654(Unk_sub_DllShinkaDemo_00003654_Arg0 *arg0, Unk_sub_DllShinkaDemo_00003654_Arg1 *arg1) {
    s32 temp_r0;
    Unk_sub_DllShinkaDemo_00003654_temp_r5 *temp_r5;

    temp_r0 = arg0->m_18;
    switch (temp_r0) {                              /* irregular */
    case 1:
        if (sub_DllShinkaDemo_00000798(arg1->m_0->m_8) != 0) {
            sub_DllShinkaDemo_00001FE8(arg0);
            return;
        }
        return;
    case 0:
        temp_r5 = arg1->m_0;
        sub_DllShinkaDemo_000007A0(temp_r5->m_8, 1);
        if (temp_r5->m_24 != 0) {
            sub_DllShinkaDemo_00000380();
        }
        arg0->m_18 = (s32) ((arg0->m_18 + 1));
        break;
    }
}
