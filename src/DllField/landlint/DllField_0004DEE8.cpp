//! DllField:0x0004DEE8 sub_DllField_0004DEE8
#include "types.h"
#include "DllField/sub_DllField_00002308.h"
#include "DllField/sub_DllField_00002538.h"
#include "DllField/Unk_DllField_struct_0004DEE8.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllField_000022E8(s32, s32, s32 *);
extern "C" s32 sub_DllField_000022F0(s32 *, s32, int, int);








//! DllField:0x0004DEE8 sub_DllField_0004DEE8
extern "C" s32 sub_DllField_0004DEE8(s32 arg0, Unk_DllField_struct_0004DEE8 *arg1) {
    s32 sp0;
    s32 sp4;
    s32 var_r5;
    s32 var_r7;
    Unk_DllField_EffectSys48Holder *temp_r6;

    var_r5 = 1;
    var_r7 = (arg1->m_8 != 0) ? 1 : 0;
    temp_r6 = ((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C;
    sub_DllField_000022E8(arg0, arg1->m_4, &sp4);
    sub_DllField_000022F0(&sp0, sp4, 0, 4);
    if (sub_DllField_00002308(&sp0, "chi") == 0) {
        var_r5 = 0;
    } else {
        sub_DllField_00002308(&sp0, "zen");
    }
    sub_DllField_00002538(temp_r6->m_1c->m_0 + 0x13400 + 0x248, var_r5, var_r7);
    return 0;
}
