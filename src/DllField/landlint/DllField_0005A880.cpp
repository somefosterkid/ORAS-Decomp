//! DllField:0x0005A880 sub_DllField_0005A880
#include "types.h"
#include "DllField/sub_DllField_00003020.h"
#include "DllField/Unk_DllField_struct_0005A880.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" s32 sub_DllField_0005A880(s32 arg0, Unk_DllField_struct_0005A880 *arg1) {
    u32 temp_r4;
    Unk_DllField_EffectWork *temp_r0;

    temp_r4 = arg1->m_4;
    if (temp_r4 >= 8U) {
        sub_DllField_00000330(0, 0, 0);
    }
    temp_r0 = (Unk_DllField_EffectWork *)sub_DllField_00001048();
    s32 *ptr0 = (s32 *)(temp_r0->m_park1C);
    sub_DllField_00003020(*ptr0, temp_r4, temp_r0->m_sys0C->m_1c->m_0 + 0x12000 + 0x9A0);
    return 0;
}
