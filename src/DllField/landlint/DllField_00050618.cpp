//! DllField:0x00050618 sub_DllField_00050618
#include "types.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_struct_00050618.h"
#include "DllField/Unk_DllField_struct_00050618_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_000027E8(s32, s32);
extern "C" u8 **sub_DllField_0007E9D8(s32 *, s32);
extern "C" s32 sub_DllField_0007EB9C(s32 *);




extern "C" s32 sub_DllField_00050618(void) {
    s32 *temp_r5;
    s32 *temp_r5_c;
    s32 temp_r0_2;
    s32 temp_r6;
    Unk_DllField_struct_00050618 *temp_r0;

    temp_r5 = (s32 *)(((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C->m_1c);
    temp_r5_c = temp_r5;
    temp_r6 = *temp_r5_c + 0x1A000 + 0x420;
    temp_r0 = (Unk_DllField_struct_00050618 *)sub_DllField_0007E9D8(temp_r5_c, temp_r6);
    temp_r0->m_0->m_10((u8 **)temp_r0);
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4((u8 **)temp_r0);
    }
    temp_r0_2 = sub_DllField_0007EB9C(temp_r5_c);
    s32 n = temp_r0_2;
    if (n >= 0) {
        if (n < 0x18) sub_DllField_000027E8(temp_r6, n);
    }
    return 1;
}
