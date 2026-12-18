//! 0x0033C4BC sub_main_0033C4BC
#include "types.h"
#include "main/sub_main_0034B038.h"
#include "main/Unk_sub_main_0033C4BC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern s32 data_00580400;

extern "C" void sub_main_0033C4BC(Unk_sub_main_0033C4BC_Arg0 *arg0, s32 arg1, s32 af_p2, s32 af_p3) {
    sub_main_0034B038(arg0->m_10, *(s32 *)((u8 *)&data_00580400 + (arg1 * 0x14)), af_p2, af_p3);
}
