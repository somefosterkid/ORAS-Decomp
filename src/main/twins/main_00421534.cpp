//! 0x00421534 sub_main_00421534
// twin of 0x00421584 sub_main_00421584 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "main/Unk_sub_main_00421584_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_004212BC(u8 *, s32, s32, s32, int, u8 *);

extern "C" void sub_main_00421534(Unk_sub_main_00421584_Arg0 *arg0, s32 arg1, s32 arg2) {
    sub_main_004212BC((u8 *)arg0, arg1, arg2, arg0->m_54, 0x400, &arg0->m_44);
}