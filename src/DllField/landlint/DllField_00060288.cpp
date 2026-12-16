//! DllField:0x00060288 sub_DllField_00060288
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_00060288_temp_r4_1C.h"
#include "DllField/Unk_sub_DllField_00060288_temp_r4_48_100.h"
#include "DllField/Unk_sub_DllField_00060288_temp_r4_48.h"
#include "DllField/Unk_sub_DllField_00060288_temp_r4.h"
#include "DllField/Unk_sub_DllField_00060288_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllField_000018C8(s32, s32, f32, f32);
extern "C" f32 sub_DllField_000033A0(s32);
extern "C" f32 sub_DllField_000033A8(s32);




extern "C" s32 sub_DllField_00060288(void) {
    f32 temp_s16;
    s32 temp_r5;
    s32 temp_r6;
    Unk_sub_DllField_00060288_temp_r4 *temp_r4;

    temp_r4 = ((Unk_sub_DllField_00060288_Ret1 *)sub_DllField_00001048())->m_c;
    temp_r5 = temp_r4->m_48->m_100->m_aa0;
    temp_r6 = temp_r5 + 0x1A4;
    temp_s16 = sub_DllField_000033A0(temp_r4->m_1c->m_28);
    sub_DllField_000018C8(temp_r6, temp_r5, temp_s16, sub_DllField_000033A8(temp_r4->m_1c->m_28));
    return 0;
}
