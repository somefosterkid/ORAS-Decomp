//! DllField:0x00060A08 sub_DllField_00060A08
#include "types.h"
#include "DllField/Unk_DllField_struct_00060A08_A1.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_ret_0000E5C0.h"
#include "proto/sub_DllField_00000420.h"
#include "DllField/sub_DllField_00003448.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48_1A0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;







//! DllField:0x00060A08 sub_DllField_00060A08
extern "C" s32 sub_DllField_00060A08(s32 arg0, Unk_DllField_struct_00060A08_A1 *arg1) {
    s32 sp0;
    u16 temp_r5;
    u16 temp_r6;
    Unk_DllUSSecretBase_ret_0000E5C0 *temp_r0;
    Unk_DllField_EffectSys48Holder_48_1A0 *temp_r4;

    temp_r6 = (u16) arg1->m_4;
    temp_r5 = (u16) arg1->m_8;
    temp_r4 = ((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C->m_sys48->m_1a0;
    if (temp_r4 == 0) {
        sub_DllField_00000420(0, 0, 0);
    }
    temp_r0 = (Unk_DllUSSecretBase_ret_0000E5C0 *)sub_DllField_00003448(temp_r4->m_38, temp_r6, temp_r5, &sp0);
    return (temp_r0 != 0) ? temp_r0->m_4 : -1;
}
