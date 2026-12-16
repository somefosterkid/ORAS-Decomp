//! 0x004E9638 sub_main_004E9638
#include "types.h"
#include "main/sub_main_0011F074.h"
#include "main/Unk_sub_main_004E9638_Arg0_0.h"
#include "main/Unk_sub_main_004E9638_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" u16 sub_main_004E9638(Unk_sub_main_004E9638_Arg0 *arg0) {
    u16 var_r0;

    if (arg0->m_0 == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    var_r0 = arg0->m_0->m_234;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
