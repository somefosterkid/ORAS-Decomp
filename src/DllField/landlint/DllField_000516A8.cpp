//! DllField:0x000516A8 sub_DllField_000516A8
#include "types.h"
#include "DllField/sub_DllField_0008F630.h"
#include "DllField/sub_DllField_000022B8.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/sub_DllField_00000DC0.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/sub_DllField_0008B6DC.h"
#include "DllField/sub_DllField_0008C078.h"
#include "DllField/sub_DllField_0008F6EC.h"
#include "DllField/sub_DllField_00090314.h"
#include "DllField/Unk_sub_DllField_000516A8_Arg1.h"
#include "DllField/Unk_sub_DllField_000516A8_Ret1_C.h"
#include "DllField/Unk_sub_DllField_000516A8_Ret1.h"
#include "DllField/Unk_sub_DllField_000516A8_temp_r4_2.h"
#include "DllField/Unk_sub_DllField_000516A8_temp_r4_c.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


















extern "C" s32 sub_DllField_000516A8(s32 arg0, Unk_sub_DllField_000516A8_Arg1 *arg1) {
    Unk_F36Pair34 sp0;
    s32 sp38[14];
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r0;
    u16 temp_r5;
    Unk_sub_DllField_000516A8_temp_r4_c *temp_r4;
    Unk_sub_DllField_000516A8_temp_r4_c *temp_r4_c;
    Unk_sub_DllField_000516A8_temp_r4_2 *temp_r4_2;

    temp_r5 = (u16) arg1->m_4;
    temp_r4 = ((Unk_sub_DllField_000516A8_Ret1 *)sub_DllField_00001048())->m_c->m_48;
    temp_r4_c = temp_r4;
    temp_r0 = sub_DllField_000022B8(sub_DllField_0008C078(temp_r4_c), temp_r5);
    temp_r4_2 = temp_r4_c->m_10c;
    temp_r6 = temp_r4_2->m_7c;
    if (temp_r0 != 0) {
        sub_DllField_0008F6EC(&sp0, temp_r6, temp_r4_2);
        sub_DllField_00090314(sp38, temp_r6, temp_r4_2);
        sub_DllField_00000DC0(temp_r0, &sp0);
        sub_DllField_0008F630(&sp0, sp38);
        var_r0 = sub_DllField_0008B6DC(sp38);
        if (var_r0 != 1) {
            var_r0 = 0;
        }
        return var_r0;
    }
    sub_DllField_00000330(0, 0, 0);
    return 0;
}
