//! DllBox:0x00002148 sub_DllBox_00002148
#include "types.h"
#include "DllBox/sub_DllBox_00002154.h"
#include "DllBox/Unk_sub_DllBox_00002148_Arg0_50.h"
#include "DllBox/Unk_sub_DllBox_00002148_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_DllBox_00002148 (initial). */

// the function after this one (a tail call the linker made a NOP)

extern "C" u8 *sub_DllBox_00002148(Unk_sub_DllBox_00002148_Arg0 *arg0) {
    return sub_DllBox_00002154(arg0, arg0->m_50->m_560);
}
