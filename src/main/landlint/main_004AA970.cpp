//! 0x004AA970 sub_main_004AA970
#include "types.h"
#include "main/Unk_sub_main_004AA970_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_004AA970 (initial). */

extern "C" s32 sub_main_004AA978(s32);
extern "C" s32 sub_main_004AA970(Unk_sub_main_004AA970_Arg0 *arg0) {
    return sub_main_004AA978(arg0->m_4);
}
