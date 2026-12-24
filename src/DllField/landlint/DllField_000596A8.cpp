//! DllField:0x000596A8 sub_DllField_000596A8
#include "types.h"
#include "DllField/sub_DllField_00087088.h"
#include "DllField/sub_DllField_0008C078.h"
#include "DllField/Unk_DllField_ret_0008C078.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;







extern s32 data_00672DA0;

extern "C" s32 sub_DllField_000596A8(void) {
    Unk_DllField_EffectSys48Holder *ptr0 = ((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C;
    sub_DllField_00087088(((Unk_DllField_ret_0008C078 *)sub_DllField_0008C078(ptr0->m_sys48))->m_36c0, 0x28, &data_00672DA0);
    return 0;
}
