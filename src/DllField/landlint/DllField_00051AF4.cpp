//! DllField:0x00051AF4 sub_DllField_00051AF4
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_00051AF4_Ret1_C_48_100.h"
#include "DllField/Unk_sub_DllField_00051AF4_Ret1_C_48.h"
#include "DllField/Unk_sub_DllField_00051AF4_Ret1_C.h"
#include "DllField/Unk_sub_DllField_00051AF4_Ret1.h"
#include "DllField/Unk_sub_DllField_00051AF4_temp_r4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllField_00001C20(void *a0, s32 a1);


extern "C" s32 sub_DllField_00051AF4(void) {
    Unk_sub_DllField_00051AF4_temp_r4 *temp_r4;

    temp_r4 = (Unk_sub_DllField_00051AF4_temp_r4 *)((u8 *) ((((Unk_sub_DllField_00051AF4_Ret1 *)sub_DllField_00001048())->m_c->m_48->m_100->m_aa0 + 420)));
    sub_DllField_00001C20(temp_r4, (((Unk_sub_DllField_00051AF4_Ret1 *)sub_DllField_00001048())->m_1c + 120));
    temp_r4->m_68 = 1;
    return 0;
}
