//! 0x004EBD3C sub_main_004EBD3C
#include "types.h"
#include "main/sub_main_0011F074.h"
#include "main/Unk_sub_main_004EBD3C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_main_004EBD3C(Unk_sub_main_004EBD3C_Arg0 *arg0, s32 arg1) {
    if (arg0->m_4 != 0x2F120F17) {
        sub_main_0011F074(0, 0, 0);
    }
    if (((arg1 - 0x100) - 0x47) == 0) {
        return arg0->m_684;
    }
    return 0;
}
