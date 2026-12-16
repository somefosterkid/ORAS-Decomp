//! DllField:0x0004FE04 sub_DllField_0004FE04
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_0004FE04_Arg1.h"
#include "DllField/Unk_sub_DllField_0004FE04_Ret1_C_1C.h"
#include "DllField/Unk_sub_DllField_0004FE04_Ret1_C.h"
#include "DllField/Unk_sub_DllField_0004FE04_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00002780(...);



extern "C" s32 sub_DllField_0004FE04(s32 arg0, Unk_sub_DllField_0004FE04_Arg1 *arg1) {
    u16 temp_r4;

    temp_r4 = (u16) arg1->m_4;
    if ((u32) temp_r4 >= 0xAEU) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    return sub_DllField_00002780((((Unk_sub_DllField_0004FE04_Ret1 *)sub_DllField_00001048())->m_c->m_1c->m_0 + 132096), temp_r4);
}
