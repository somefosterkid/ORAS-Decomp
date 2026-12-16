//! 0x00471F28 sub_main_00471F28
#include "types.h"
#include "main/Unk_sub_main_00471F28_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_00471F28 (initial). */

extern "C" u8 * sub_main_00471F30(u8 *arg0, f32 arg_s0);
extern "C" u8 * sub_main_00471F28(Unk_sub_main_00471F28_Arg0 *arg0, f32 arg_s0) {
    arg0->m_2f0 = arg_s0;
    return sub_main_00471F30((u8 *)arg0, arg_s0);
}
