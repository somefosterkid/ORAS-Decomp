//@flags: fpreg
//! DllField:0x0005C370 sub_DllField_0005C370
#include "types.h"
#include "DllField/Unk_DllField_struct_0005C370_A1.h"
#include "proto/sub_DllField_00001028.h"
#include "proto/sub_DllField_000010A8.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;








extern "C" s32 sub_DllField_0005C370(s32 arg0, Unk_DllField_struct_0005C370_A1 *arg1) {
    void *temp_r5;
    s32 temp_r6;
    u32 temp_r4;
    Unk_DllField_EffectWork *temp_r0;

    temp_r4 = arg1->m_4;
    temp_r6 = arg1->m_8;
    if (temp_r4 >= 8U) {
        sub_DllField_00000330(0, 0, 0);
    }
    temp_r0 = (Unk_DllField_EffectWork *)sub_DllField_00001048();
    Unk_DllField_EffectSys48Holder *mc = temp_r0->m_sys0C;
    Unk_DllField_EffectPark *h = temp_r0->m_park1C;
    Unk_DllField_EffectSys48Holder_1C *md = mc->m_1c;
    temp_r5 = h->m_00;
    sub_DllField_00001028(temp_r5, temp_r4, sub_DllField_000010A8(md->m_14, temp_r6));
    return 0;
}
