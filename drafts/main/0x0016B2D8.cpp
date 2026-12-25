//! 0x0016B2D8 sub_main_0016B2D8
// twin of 0x004C0498 sub_main_004C0498 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "main/Unk_sub_main_004C0498_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_0016B2D8 (initial). */

extern "C" s32 sub_main_004C04A0(s32);
extern "C" s32 sub_main_0016B2D8(Unk_sub_main_004C0498_Arg0 *arg0) {
    return sub_main_004C04A0(arg0->m_4);
}