//! DllField:0x00056DE8 sub_DllField_00056DE8
#include "types.h"
#include "DllField/Unk_DllField_struct_00056DE8.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_DllField_00002D38(u8 *, s32);


extern "C" s32 sub_DllField_00056DE8(s32 arg0, Unk_DllField_struct_00056DE8 *arg1) {
    u32 temp_r4;
    Unk_DllField_struct_00056DE8 *temp_r0;

    temp_r4 = arg1->m_4;
    temp_r0 = (Unk_DllField_struct_00056DE8 *)(((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C->m_1c->m_0 + 0x1000 + 0x2EC);
    return (*(sub_DllField_00002D38((u8 *)temp_r0, temp_r0->m_4) + (temp_r4 >> 3)) >> (temp_r4 & 7)) & 1;
}
