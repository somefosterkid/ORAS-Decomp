//! 0x004E499C sub_main_004E499C
#include "types.h"
#include "main/sub_main_0012FC88.h"
#include "main/Unk_sub_main_004E499C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_main_004E499C(Unk_sub_main_004E499C_Arg0 *arg0, u32 arg1) {
    s32 var_r2;

    var_r2 = 0;
    if ((arg1 < 0xCU) && (arg0->m_48 == 5)) {
        var_r2 = sub_main_0012FC88(&arg0->m_44, arg1);
    }
    return var_r2;
}
