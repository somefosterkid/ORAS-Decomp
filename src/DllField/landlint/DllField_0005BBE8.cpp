//! DllField:0x0005BBE8 sub_DllField_0005BBE8
#include "types.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "proto/sub_DllField_00000420.h"
#include "proto/sub_DllField_00002940.h"
extern "C" s32 sub_DllField_00097FAC(s32, u8 *);




extern "C" s32 sub_DllField_0005BBE8(void) {
    s32 temp_r5;
    Unk_DllField_EffectWork *temp_r0;
    Unk_DllField_EffectSys48Holder *temp_r1;

    temp_r0 = (Unk_DllField_EffectWork *)sub_DllField_00001048();
    temp_r1 = temp_r0->m_sys0C;
    temp_r5 = sub_DllField_00097FAC(temp_r1->m_sys48->m_104, (u8 *)temp_r1);
    sub_DllField_00002940((u8 *)temp_r0);
    if (temp_r5 == 0) {
        sub_DllField_00000420(0, 0, 0);
    }
    return 0;
}
