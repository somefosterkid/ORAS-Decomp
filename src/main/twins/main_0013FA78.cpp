//! 0x0013FA78 sub_main_0013FA78
// twin of 0x004F2D98 sub_main_004F2D98 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "main/Unk_sub_main_004F2D98_Arg1_0.h"
#include "main/Unk_sub_main_004F2D98_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0012BB30(...);

extern "C" void sub_main_0013FA78(s32 arg0, Unk_sub_main_004F2D98_Arg1 *arg1) {
    sub_main_0012BB30(arg1, arg0, 0 - arg1->m_0->m_1c((u8 **)arg1), 1);
}