//@flags: fpreg
//! DllGts:0x0000CC70 sub_DllGts_0000CC70
#include "types.h"
#include "DllGts/Unk_sub_DllGts_0000CC70_Arg0_78.h"
#include "DllGts/Unk_sub_DllGts_0000CC70_Arg0.h"
#include "DllGts/Unk_sub_DllGts_0000CC70_var_r5_0.h"
#include "DllGts/Unk_sub_DllGts_0000CC70_var_r5.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllGts_00000204(...);
extern "C" u8 **sub_DllGts_0000020C(...);
extern "C" s32 sub_DllGts_00000214(...);
extern "C" s32 sub_DllGts_0000021C(...);
extern "C" s32 sub_DllGts_0000022C(...);
extern "C" s32 sub_DllGts_000003E4(...);






extern "C" void sub_DllGts_0000CC70(Unk_sub_DllGts_0000CC70_Arg0 *arg0, u8 **arg1) {
    s32 temp_r0;
    Unk_sub_DllGts_0000CC70_var_r5 *var_r5;

    if ((arg1 != 0) && (sub_DllGts_000003E4(arg1) != 0)) {
        sub_DllGts_0000022C(arg0, 1, 0x61, arg1);
        return;
    }
    if (arg0->m_688 != 0) {
        temp_r0 = sub_DllGts_00000204(0x10, arg0->m_78->m_4, 1);
        if (temp_r0 == 0) {
            var_r5 = 0;
        } else {
            var_r5 = (Unk_sub_DllGts_0000CC70_var_r5 *)sub_DllGts_0000020C(temp_r0, 0x14, arg0->m_78->m_4);
        }
        sub_DllGts_0000021C(arg0->m_698, arg0->m_688, var_r5);
        sub_DllGts_0000022C(arg0, 1, 0x61, var_r5);
        if (var_r5 != 0) {
            var_r5->m_0->m_4((u8 **)var_r5);
            return;
        }
        return;
    }
    sub_DllGts_00000214(arg0, 1, 0x61, 0xE);
}
