//! DllField:0x000562CC sub_DllField_000562CC
#include "types.h"
#include "DllField/sub_DllField_00002C68.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_000562CC_Arg1.h"
#include "DllField/Unk_sub_DllField_000562CC_temp_r4.h"
#include "DllField/Unk_sub_DllField_000562CC_Arg0_44.h"
#include "DllField/Unk_sub_DllField_000562CC_Arg0.h"
#include "DllField/Unk_sub_DllField_000562CC_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_DllField_000562CC(Unk_sub_DllField_000562CC_Arg0 *arg0, Unk_sub_DllField_000562CC_Arg1 *arg1) {
    s32 temp_r5;
    Unk_sub_DllField_000562CC_temp_r4 *temp_r4;

    temp_r5 = arg1->m_4;
    temp_r4 = arg0->m_44->m_90;
    sub_DllField_00002C68(*((Unk_sub_DllField_000562CC_Ret1 *)sub_DllField_00001048())->m_1c, temp_r5, temp_r4->m_134, 0, 0);
    return 0;
}
