//! 0x003A0D1C sub_main_003A0D1C
#include "types.h"
#include "main/Unk_sub_main_003A0D1C_Arg0.h"
#include "main/Unk_sub_main_003A0D1C_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_003A1480(...);

extern "C" void sub_main_003A0D1C(Unk_sub_main_003A0D1C_Arg0 *arg0, Unk_sub_main_003A0D1C_Arg1 *arg1, s32 arg2) {
    arg0->m_A4 = (s32) arg1->m_10;
    sub_main_003A1480(&arg0->m_74, arg0->m_24, arg0->m_28, arg2, (s32) arg1->m_14, (s32) arg1->m_15);
}
