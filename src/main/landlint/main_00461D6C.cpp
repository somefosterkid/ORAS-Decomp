//! 0x00461D6C sub_main_00461D6C
#include "types.h"
#include "main/sub_main_0011F074.h"
#include "main/Unk_sub_main_00461D6C_Arg0_4.h"
#include "main/Unk_sub_main_00461D6C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_00461D6C(Unk_sub_main_00461D6C_Arg0 *arg0, s32 arg1, s8 arg2) {
    if (arg0->m_4 == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    switch (arg1) {
    case 0:
        {
        arg0->m_4->m_3d6 = arg2;
        return;
        }
        break;
    case 1:
        {
        arg0->m_4->m_3d7 = arg2;
        return;
        }
        break;
    }
    sub_main_0011F074(0, 0, 0);
}
