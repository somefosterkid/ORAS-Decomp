//! DllField:0x00095DEC sub_DllField_00095DEC
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_00095DEC_temp_r4.h"
#include "DllField/Unk_sub_DllField_00095DEC_Ret1_C.h"
#include "DllField/Unk_sub_DllField_00095DEC_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00003680(...);
extern "C" s32 sub_DllField_00003690(...);



extern "C" s32 sub_DllField_00095DEC(void) {
    s32 temp_r0;
    s32 temp_r6;
    Unk_sub_DllField_00095DEC_temp_r4 *temp_r4;

    temp_r4 = ((Unk_sub_DllField_00095DEC_Ret1 *)sub_DllField_00001048())->m_c->m_64;
    if (temp_r4->m_b7c != 0) {
        temp_r0 = sub_DllField_00003680(temp_r4, -1);
        temp_r6 = sub_DllField_00003680(temp_r4, temp_r0);
        temp_r4->m_b60 = temp_r0;
        temp_r4->m_b64 = temp_r6;
        sub_DllField_00003690(temp_r4, 0, temp_r0);
        sub_DllField_00003690(temp_r4, 1, temp_r6);
    }
    return 0;
}
