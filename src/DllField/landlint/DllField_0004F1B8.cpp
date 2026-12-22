//! DllField:0x0004F1B8 sub_DllField_0004F1B8
#include "types.h"
#include "DllField/sub_DllField_000026A8.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/Unk_DllField_struct_0004F1B8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllField_000026B0(s32 *, int);
extern "C" s32 sub_DllField_000026B8(s32 *);




extern "C" void sub_DllField_0004F1B8(s32 arg_q0, Unk_DllField_struct_0004F1B8 *arg1) {
    s32 sp0[2];
    s32 temp_r0;

    sub_DllField_000026A8(((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C->m_1c->m_0 + 0x3400 + 0x18, sp0);
    temp_r0 = arg1->m_4;
    if (temp_r0 != 0) {
        sub_DllField_000026B0(sp0, (u16) temp_r0);
        return;
    }
    sub_DllField_000026B8(sp0);
}
