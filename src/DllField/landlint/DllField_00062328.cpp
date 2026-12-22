//! DllField:0x00062328 sub_DllField_00062328
#include "types.h"
#include "DllField/sub_DllField_00003508.h"
#include "DllField/Unk_DllField_struct_00062328.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00003400(s32 *);
extern "C" s32 sub_DllField_00003408(s32 *);

extern "C" s32 sub_DllField_00003588(s32 *, int);
extern "C" s32 sub_DllField_00003608(s32 *, int, u8);







extern "C" u8 sub_DllField_00062328(s32 arg_q0, Unk_DllField_struct_00062328 *arg1) {
    s32 sp0[2];
    u16 temp_r4;
    u8 temp_r0;

    temp_r4 = (u16) arg1->m_4;
    sub_DllField_00003508(sp0, (((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C->m_1c->m_0 + 132096), temp_r4);
    if (sub_DllField_00003400(sp0) != 0) {
        sub_DllField_00000330(0, 0, 0);
        sub_DllField_00003408(sp0);
        return 0U;
    }
    temp_r0 = sub_DllField_00003588(sp0, 0) + 1;
    sub_DllField_00003608(sp0, 0, temp_r0);
    sub_DllField_00003408(sp0);
    return temp_r0;
}
