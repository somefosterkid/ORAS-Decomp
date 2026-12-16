//! DllDendouDemo:0x0000140C sub_DllDendouDemo_0000140C
#include "types.h"
#include "DllDendouDemo/Unk_sub_DllDendouDemo_0000140C_temp_r0_0.h"
#include "DllDendouDemo/Unk_sub_DllDendouDemo_0000140C_temp_r0.h"
#include "DllDendouDemo/Unk_sub_DllDendouDemo_0000140C_temp_r4.h"
#include "DllDendouDemo/Unk_sub_DllDendouDemo_0000140C_Arg0_28.h"
#include "DllDendouDemo/Unk_sub_DllDendouDemo_0000140C_Arg0_30_0.h"
#include "DllDendouDemo/Unk_sub_DllDendouDemo_0000140C_Arg0_30.h"
#include "DllDendouDemo/Unk_sub_DllDendouDemo_0000140C_Arg0_34_0.h"
#include "DllDendouDemo/Unk_sub_DllDendouDemo_0000140C_Arg0_34.h"
#include "DllDendouDemo/Unk_sub_DllDendouDemo_0000140C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllDendouDemo_00000270(...);
extern "C" s32 sub_DllDendouDemo_000002E8(...);
extern "C" s32 sub_DllDendouDemo_000002F0(...);
extern "C" s32 sub_DllDendouDemo_000002F8(...);
extern "C" s32 sub_DllDendouDemo_00000300(...);
extern "C" s32 sub_DllDendouDemo_00000308(...);
extern "C" s32 sub_DllDendouDemo_00000310(...);
extern "C" s32 sub_DllDendouDemo_00000318(...);
extern "C" s32 sub_DllDendouDemo_00000328(...);
extern "C" s32 sub_DllDendouDemo_00002BE4(...);











extern "C" s32 sub_DllDendouDemo_0000140C(Unk_sub_DllDendouDemo_0000140C_Arg0 *arg0) {
    s32 var_r0;
    Unk_sub_DllDendouDemo_0000140C_temp_r0 *temp_r0;
    Unk_sub_DllDendouDemo_0000140C_temp_r4 *temp_r4;

    temp_r4 = arg0->m_28->m_0;
    temp_r4->m_C = 1;
    var_r0 = sub_DllDendouDemo_00002BE4(temp_r4);
    if (var_r0 != 0) {
        if (temp_r4->m_4 != 0) {
            sub_DllDendouDemo_000002E8();
            sub_DllDendouDemo_000002F0(temp_r4->m_4);
            sub_DllDendouDemo_000002F8(temp_r4->m_4);
            sub_DllDendouDemo_00000300(temp_r4->m_4);
            sub_DllDendouDemo_00000308(temp_r4->m_4);
            temp_r0 = temp_r4->m_4;
            if (temp_r0 != 0) {
                temp_r0->m_0->m_4(temp_r0);
            }
            temp_r4->m_4 = 0;
        }
        sub_DllDendouDemo_00000310();
        sub_DllDendouDemo_00000318(temp_r4->m_0);
        if (arg0->m_28->m_0 != 0) {
            _ZdlPv();
        }
        if (arg0->m_28->m_4 != 0) {
            _ZdlPv();
        }
        _ZdlPv(arg0->m_28);
        arg0->m_28 = 0;
        if (arg0->m_30->m_0->m_18(arg0->m_30) == 0) {
            sub_DllDendouDemo_00000270(0, 0, 0);
        }
        if (arg0->m_34->m_0->m_18(arg0->m_34) == 0) {
            sub_DllDendouDemo_00000270(0, 0, 0);
        }
        sub_DllDendouDemo_00000328(&arg0->m_2C);
        var_r0 = 1;
    }
    return var_r0;
}
