//! 0x00461590 sub_main_00461590
#include "types.h"
#include "main/sub_main_0011F074.h"
#include "main/Unk_sub_main_00461590_Arg0_0.h"
#include "main/Unk_sub_main_00461590_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_00461590(Unk_sub_main_00461590_Arg0 *arg0, s8 arg1) {
    if (arg0->m_0 == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    arg0->m_0->m_155 = arg1;
}
