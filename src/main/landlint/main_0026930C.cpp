//! 0x0026930C sub_main_0026930C
#include "types.h"
#include "main/Unk_sub_main_0026930C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_0026930C(Unk_sub_main_0026930C_Arg0 *arg0, s32 arg1) {
    if (arg0->m_18 == 0) {
        arg0->m_18 = arg1;
        return 1;
    }
    return 0;
}
