//@flags: fpreg
//! DllField:0x00061E90 sub_DllField_00061E90
#include "types.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_000033D0(s32 *);
extern "C" s32 sub_DllField_00003460(void *);
extern "C" s32 sub_DllField_00003468(void *, u8 *);
extern "C" s32 sub_DllField_000034A8(s32 *);
extern "C" s32 sub_DllField_000035D8(void *, s32 *);
extern "C" s32 sub_DllField_000035E0(void *, u8, s32 *);







extern "C" s32 sub_DllField_00061E90(void) {
    u8 sp4;
    s32 sp8[2];
    u8 *temp_r4;
    s32 temp_r4_2;
    s32 var_r0;

    temp_r4 = (((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C->m_1c->m_0 + 132096);
    var_r0 = sub_DllField_00003460(temp_r4);
    if (var_r0 != 0) {
        sub_DllField_000034A8(sp8);
        if ((sub_DllField_000035D8(temp_r4, sp8) != 0) && (sub_DllField_00003468(temp_r4, &sp4) != 0)) {
            temp_r4_2 = sub_DllField_000035E0(temp_r4, sp4, sp8);
            sub_DllField_000033D0(sp8);
            var_r0 = temp_r4_2;
            /* Duplicate return node #4. Try simplifying control flow for better match */
            return var_r0;
        }
        sub_DllField_000033D0(sp8);
        return 0;
    }
    return var_r0;
}
