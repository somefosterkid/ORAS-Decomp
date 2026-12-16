//! 0x00320BF8 sub_main_00320BF8
#include "types.h"
#include "main/Unk_sub_main_00320BF8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00154270(...);
extern "C" s32 sub_main_0050BEC4(...);
extern "C" s32 sub_main_0050C1F0(...);



extern "C" void sub_main_00320BF8(Unk_sub_main_00320BF8_Arg0 *arg0) {
    sub_main_00154270(0x8893, arg0->m_194);
    sub_main_00154270(0x8892, arg0->m_198);
    sub_main_0050BEC4(0);
    sub_main_0050C1F0(0, 2, 0x1402, 0, 0, 0);
}
