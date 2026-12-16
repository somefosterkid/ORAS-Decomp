//! 0x00421D74 sub_main_00421D74
#include "types.h"
#include "main/sub_main_00421DA4.h"
#include "main/Unk_sub_main_00421D74_Arg0_24.h"
#include "main/Unk_sub_main_00421D74_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0042C810(void);
/* Warning: missing "bx $lr" in last block of sub_main_00421D74 (.L421A28). */


// the function after this one (a tail call the linker made a NOP)

extern "C" s32 sub_main_00421D74(Unk_sub_main_00421D74_Arg0 *arg0) {
    s32 var_r0;

    if (arg0->m_109 == 1) {
        var_r0 = arg0->m_24->m_80;
    } else {
        var_r0 = arg0->m_14;
    }
    if (var_r0 != 0) {
        sub_main_0042C810();
    }
    return sub_main_00421DA4(arg0->m_c);
}
