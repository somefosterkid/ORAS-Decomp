//! DllField:0x00070664 sub_DllField_00070664
#include "types.h"
#include "DllField/Unk_sub_DllField_00070664_temp_r0_44.h"
#include "DllField/Unk_sub_DllField_00070664_temp_r0.h"
#include "DllField/Unk_sub_DllField_00070664_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00000820(...);

extern "C" s32 sub_DllField_00070664(Unk_sub_DllField_00070664_Arg0 *arg0) {
    Unk_sub_DllField_00070664_temp_r0 *temp_r0;

    temp_r0 = arg0->m_24;
    if ((temp_r0 == 0) || ((temp_r0->m_49 != 0) && ((temp_r0->m_44->m_14 == 0) || (sub_DllField_00000820() != 0)))) {
        return 1;
    }
    return 0;
}
