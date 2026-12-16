//! DllField:0x00071A18 sub_DllField_00071A18
#include "types.h"
#include "DllField/sub_DllField_000004F0.h"
#include "DllField/Unk_sub_DllField_00071A18_Arg0_4.h"
#include "DllField/Unk_sub_DllField_00071A18_Arg0_8.h"
#include "DllField/Unk_sub_DllField_00071A18_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00001220(...);
extern "C" s32 sub_DllField_00001990(...);
extern "C" s32 sub_DllField_00003E10(...);
extern "C" s32 sub_DllField_00003E18(...);







extern "C" s32 sub_DllField_00071A18(Unk_sub_DllField_00071A18_Arg0 *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    var_r0 = sub_DllField_00001990(sub_DllField_000004F0(arg0->m_8->m_14), &arg0->m_c8);
    if (var_r0 != 0) {
        if (arg0->m_c8 == 0) {
            sub_DllField_00000330(0, 0, 0);
        }
        if (arg0->m_c4 != 0) {
            sub_DllField_00000330(0, 0, 0);
        }
        if (arg0->m_d0 != 0) {
            sub_DllField_00000330(0, 0, 0);
        }
        var_r0_2 = sub_DllField_000001F8(0x28, arg0->m_4->m_4);
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllField_00001220(var_r0_2, arg0->m_c8, arg0->m_4->m_4);
        }
        arg0->m_c4 = var_r0_2;
        var_r0_3 = sub_DllField_000001F8(0x28, arg0->m_4->m_4);
        if (var_r0_3 != 0) {
            var_r0_3 = sub_DllField_00003E10(var_r0_3, arg0->m_4->m_4);
        }
        arg0->m_d0 = var_r0_3;
        sub_DllField_00003E18(var_r0_3, arg0->m_d4);
        var_r0 = 1;
    }
    return var_r0;
}
