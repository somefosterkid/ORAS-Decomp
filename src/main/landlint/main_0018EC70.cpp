//! 0x0018EC70 sub_main_0018EC70
#include "types.h"
#include "main/sub_main_0018EBCC.h"
#include "main/sub_main_0018EC9C.h"
#include "main/Unk_sub_main_0018EC70_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_0018EC70 (.L18ED0C). */


// the function after this one (a tail call the linker made a NOP)

extern "C" s32 sub_main_0018EC70(Unk_sub_main_0018EC70_Arg0 *arg0, s8 arg1) {
    s8 arg1_c = arg1;
    arg0->m_4 = arg1_c;
    if (arg1_c == 1) {
        sub_main_0018EBCC(arg0->m_68);
    }
    return sub_main_0018EC9C(arg0->m_68, arg1_c);
}
