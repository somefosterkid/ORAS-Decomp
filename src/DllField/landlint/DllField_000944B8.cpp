//! DllField:0x000944B8 sub_DllField_000944B8
#include "types.h"
#include "DllField/sub_DllField_00003400.h"
#include "DllField/sub_DllField_00003408.h"
#include "DllField/sub_DllField_00003508.h"
#include "DllField/sub_DllField_00003648.h"
#include "DllField/Unk_DllField_struct_000944B8.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;












extern "C" s32 sub_DllField_000944B8(s32 arg0, Unk_DllField_struct_000944B8 *arg1) {
    s32 sp0[2];
    s32 temp_r5;
    u16 temp_r4;
    u16 temp_r6;

    temp_r5 = arg1->m_c;
    temp_r4 = (u16) arg1->m_4;
    u16 temp_r4_l = temp_r4;
    temp_r6 = (u16) arg1->m_8;
    sub_DllField_00003508(sp0, (((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C->m_1c->m_0 + 132096), temp_r4_l);
    if (sub_DllField_00003400(sp0) != 0) {
        sub_DllField_00000330(0, 0, 0);
        sub_DllField_00003408(sp0);
        return 0;
    }
    sub_DllField_00003648(sp0, temp_r6, temp_r5);
    sub_DllField_00003408(sp0);
    return 0;
}
