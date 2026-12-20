//@flags: O2
//! 0x0032A6F8 sub_main_0032A6F8
#include "types.h"
#include "main/Unk_sub_main_0032A6F8_Arg0_0.h"
#include "main/Unk_sub_main_0032A6F8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" u8 sub_main_0032A6F8(Unk_sub_main_0032A6F8_Arg0 *arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4) {
    s8 sp4;

    sp4 = arg3;
    return arg0->m_0->m_10((u8 **)arg0, arg1, arg2, arg4, &sp4);
}
