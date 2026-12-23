//! DllField:0x00062A50 sub_DllField_00062A50
#include "types.h"
#include "proto/sub_DllField_00003320.h"
#include "DllField/sub_DllField_00003630.h"
#include "DllField/sub_DllField_00003638.h"
#include "DllField/Unk_DllField_struct_00062A50.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48_1A0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;










extern "C" s32 sub_DllField_00062A50(s32 arg0, Unk_DllField_struct_00062A50 *arg1) {
    u16 sp0;
    s32 temp_r4;
    s32 temp_r4_c;
    u16 temp_r5;
    Unk_DllField_EffectSys48Holder_48_1A0 *temp_r0;

    temp_r5 = (u16) arg1->m_4;
    temp_r0 = ((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C->m_sys48->m_1a0;
    if (!(temp_r0 != 0)) {
      sub_DllField_00000330(0, 0, 0);
      return 0;
    }
    else {
        temp_r4 = temp_r0->m_2c;
        temp_r4_c = temp_r4;
        if (sub_DllField_00003638(temp_r4_c, sub_DllField_00003630(temp_r5), 0, &sp0) != 0) {
            sub_DllField_00003320(temp_r4_c, sp0, 1);
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
        return 0;
    }
}
