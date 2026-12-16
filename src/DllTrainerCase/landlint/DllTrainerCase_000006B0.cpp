//! DllTrainerCase:0x000006B0 sub_DllTrainerCase_000006B0
#include "types.h"
#include "DllTrainerCase/sub_DllTrainerCase_00000180.h"
#include "DllTrainerCase/sub_DllTrainerCase_00000188.h"
#include "DllTrainerCase/sub_DllTrainerCase_00000190.h"
#include "DllTrainerCase/sub_DllTrainerCase_000011D8.h"
#include "DllTrainerCase/Unk_sub_DllTrainerCase_000006B0_Arg0_8.h"
#include "DllTrainerCase/Unk_sub_DllTrainerCase_000006B0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" s32 sub_DllTrainerCase_0000258C(void *a0, s32 a1);





extern "C" void sub_DllTrainerCase_000006B0(Unk_sub_DllTrainerCase_000006B0_Arg0 *arg0) {
    sub_DllTrainerCase_00000180(arg0->m_8, arg0);
    sub_DllTrainerCase_00000188(arg0->m_8->m_84, 0, 0);
    sub_DllTrainerCase_00000188(arg0->m_8->m_84, 0x20, 0);
    sub_DllTrainerCase_00000188(arg0->m_8->m_84, 0x21, 0);
    sub_DllTrainerCase_0000258C(arg0->m_8, 0);
    sub_DllTrainerCase_000011D8(arg0->m_8, 1);
    sub_DllTrainerCase_00000190(arg0->m_8->m_84, 1);
    sub_DllTrainerCase_00000190(arg0->m_8, 1);
}
