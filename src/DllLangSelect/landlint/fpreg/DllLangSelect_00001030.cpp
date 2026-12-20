//@flags: fpreg
//! DllLangSelect:0x00001030 sub_DllLangSelect_00001030
#include "types.h"
#include "DllLangSelect/Unk_sub_DllLangSelect_00001030_Arg0.h"
#include "MathTypes.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllLangSelect_00000298(s32, s32, s32, f32 *);

extern s32 data_DllLangSelect_000020BC;

extern "C" void sub_DllLangSelect_00001030(Unk_sub_DllLangSelect_00001030_Arg0 *arg0, u32 arg1) {
    Vec3 sp0;
    s32 var_r4_2;
    u32 var_r4;

    var_r4 = arg1;
    sp0.x = 0.0f;
    sp0.y = -10.0f;
    sp0.z = 0.0f;
    if (arg1 < 7U) {
        do {
            sub_DllLangSelect_00000298(arg0->m_4, 1, *((s32 *)((u8 *)(&data_DllLangSelect_000020BC) + (var_r4 * 4))), &sp0.x);
            var_r4 += 1;
            sp0.y -= 30.0f;
        } while (var_r4 < 7U);
    }
    var_r4_2 = arg1 - 1;
    sp0.y = 40.0f;
    if (var_r4_2 >= 0) {
        do {
            sub_DllLangSelect_00000298(arg0->m_4, 1, *((s32 *)((u8 *)&data_DllLangSelect_000020BC + (var_r4_2 * 4))), &sp0.x);
            var_r4_2 -= 1;
            sp0.y += 30.0f;
        } while (var_r4_2 >= 0);
    }
}
