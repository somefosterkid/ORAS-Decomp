//@flags: fpreg
//! DllField:0x0005A72C sub_DllField_0005A72C
#include "types.h"
#include "DllField/Unk_DllField_struct_0005A72C_A1.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_2C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00003010(s32, u8, f32, f32);


extern "C" s32 sub_DllField_0005A72C(s32 arg0, Unk_DllField_struct_0005A72C_A1 *arg1) {
    f32 temp_s16;
    u32 temp_s17;
    Unk_DllField_EffectSys48Holder_2C *temp_r0;

    temp_s16 = arg1->m_4;
    temp_s17 = arg1->m_8;
    temp_r0 = ((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C->m_2c;
    sub_DllField_00003010(temp_r0->m_10, temp_r0->m_1c, temp_s16, (f32) temp_s17);
    return 0;
}
