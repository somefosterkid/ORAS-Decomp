//! DllContest:0x0000B15C sub_DllContest_0000B15C
#include "types.h"
#include "DllContest/sub_DllContest_00000208.h"
#include "DllContest/sub_DllContest_00000320.h"
#include "DllContest/sub_DllContest_00000328.h"
#include "proto/sub_DllContest_000003C8.h"
#include "DllContest/Unk_sub_DllContest_0000B15C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllContest_00000190(u32 a, u32 b, u32 c);




extern "C" s32 sub_DllContest_00000498(s32, s32, f32);






extern "C" void sub_DllContest_0000B15C(Unk_sub_DllContest_0000B15C_Arg0 *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
    default:
        sub_DllContest_00000190(0, 0, 0);
        return;
    case 0:
        sub_DllContest_000003C8(arg0->m_1c, 0x27C, 0);
        sub_DllContest_000003C8(arg0->m_1c, 0x27E, 0);
        sub_DllContest_000003C8(arg0->m_1c, 0x27A, 0);
        sub_DllContest_00000208(arg0->m_1c, 6);
        sub_DllContest_00000208(arg0->m_1c, 7);
        sub_DllContest_00000208(arg0->m_1c, 8);
        sub_DllContest_00000208(arg0->m_1c, 9);
        return;
    case 1:
        sub_DllContest_00000208(arg0->m_1c, 6);
        sub_DllContest_00000320(arg0->m_1c, 6);
        sub_DllContest_00000328(arg0->m_1c, 6);
        sub_DllContest_00000498(arg0->m_1c, 6, 0.0f);
        return;
    case 2:
        sub_DllContest_000003C8(arg0->m_1c, 0x27C, 1);
        sub_DllContest_000003C8(arg0->m_1c, 0x27E, 1);
        sub_DllContest_000003C8(arg0->m_1c, 0x27A, 1);
        sub_DllContest_00000208(arg0->m_1c, 7);
        sub_DllContest_00000320(arg0->m_1c, 7);
        sub_DllContest_00000328(arg0->m_1c, 7);
        sub_DllContest_00000498(arg0->m_1c, 7, 0.0f);
        sub_DllContest_00000208(arg0->m_1c, 9);
        sub_DllContest_00000320(arg0->m_1c, 9);
        sub_DllContest_00000328(arg0->m_1c, 9);
        sub_DllContest_00000498(arg0->m_1c, 9, 0.0f);
        return;
    case 3:
        sub_DllContest_00000208(arg0->m_1c, 8);
        sub_DllContest_00000320(arg0->m_1c, 8);
        sub_DllContest_00000328(arg0->m_1c, 8);
        sub_DllContest_00000498(arg0->m_1c, 8, 0.0f);
        return;
    }
}
