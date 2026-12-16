//! DllField:0x000C60DC sub_DllField_000C60DC
#include "types.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/Unk_sub_DllField_000C60DC_Arg0_4.h"
#include "DllField/Unk_sub_DllField_000C60DC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00001220(...);
extern "C" s32 sub_DllField_00003E10(...);




extern "C" void sub_DllField_000C60DC(Unk_sub_DllField_000C60DC_Arg0 *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r0_2;

    if (arg0->m_c4 != 0) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        var_r0 = sub_DllField_000001F8(0x28, arg0->m_4->m_4);
        if (var_r0 != 0) {
            var_r0 = sub_DllField_00001220(var_r0, arg1, arg0->m_4->m_4);
        }
        arg0->m_c4 = var_r0;
    }
    if (arg0->m_d0 != 0) {
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    var_r0_2 = sub_DllField_000001F8(0x28, arg0->m_4->m_4);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllField_00003E10(var_r0_2, arg0->m_4->m_4);
    }
    arg0->m_d0 = var_r0_2;
}
