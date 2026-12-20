//! 0x002DB334 sub_main_002DB334
// twin of DllBattle:0x0006165C sub_DllBattle_0006165C (tools/g6/twinxfer.py, distance 1)
#include <math.h>
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0006165C_Arg1.h"
#include "DllBattle/Unk_sub_DllBattle_0006165C_Arg0.h"
#include "DllBattle/Unk_sub_DllBattle_0006165C_Arg2.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_002DB334(Unk_sub_DllBattle_0006165C_Arg0 *arg0, Unk_sub_DllBattle_0006165C_Arg1 *arg1, Unk_sub_DllBattle_0006165C_Arg2 *arg2) {
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s1;
    f32 temp_s2;
    f32 temp_s3;

    temp_s3 = arg1->m_0;
    temp_s1 = arg1->m_4;
    temp_s2 = arg1->m_8;
    temp_s0 = (temp_s3 * temp_s3) + (temp_s1 * temp_s1) + (temp_s2 * temp_s2);
    if (temp_s0 == 0.0f) {
        CopyBlockTo<f32, 3>((f32 *) &arg0->m_0, (const f32 *) &arg2->m_0);
        return;
    }
    temp_s0_2 = 1.0f / sqrtf(temp_s0);
    arg0->m_0 = (f32) (temp_s3 * temp_s0_2);
    arg0->m_4 = (f32) (temp_s1 * temp_s0_2);
    arg0->m_8 = (f32) (temp_s2 * temp_s0_2);
}