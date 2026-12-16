//! 0x00467B9C sub_main_00467B9C
#include "types.h"
#include "main/Unk_sub_main_00467B9C_Arg0_0.h"
#include "main/Unk_sub_main_00467B9C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_003016E0(...);

extern "C" void sub_main_00467B9C(Unk_sub_main_00467B9C_Arg0 *arg0) {
    sub_main_003016E0(&arg0->m_4, arg0->m_0->m_10((u8 *)arg0));
    arg0->m_4 = 0x2F120F17;
    arg0->m_684 = 0x88888888;
}
