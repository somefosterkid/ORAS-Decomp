//@flags: fpreg
//! DllField:0x0004FCA0 sub_DllField_0004FCA0
#include "types.h"
#include "DllField/Unk_DllField_struct_0004FCA0.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllField_EffectSys48Holder_1C_1C;
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00002778(Unk_DllField_EffectSys48Holder_1C_1C *, u16, s32, s32, f32, f32);


extern "C" s32 sub_DllField_0004FCA0(s32 arg_q0, Unk_DllField_struct_0004FCA0 *arg1) {
    f32 temp_s16;
    f32 temp_s17;
    s32 temp_r4;
    s32 temp_r5;
    u16 temp_r6;

    temp_r4 = arg1->m_8;
    temp_r5 = arg1->m_c;
    temp_s16 = arg1->m_10;
    temp_s17 = arg1->m_14;
    temp_r6 = (u16) arg1->m_4;
    sub_DllField_00002778(((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C->m_1c->m_1c, temp_r6, temp_r4, temp_r5, temp_s16, temp_s17);
    return 0;
}
