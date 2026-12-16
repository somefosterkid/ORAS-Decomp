//! DllBox:0x0000D3C0 sub_DllBox_0000D3C0
#include "types.h"
#include "DllBox/sub_DllBox_0000D3CC.h"
#include "DllBox/Unk_sub_DllBox_0000D3C0_Arg0_50.h"
#include "DllBox/Unk_sub_DllBox_0000D3C0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_DllBox_0000D3C0 (initial). */

// the function after this one (a tail call the linker made a NOP)

extern "C" u8 *sub_DllBox_0000D3C0(Unk_sub_DllBox_0000D3C0_Arg0 *arg0) {
    return sub_DllBox_0000D3CC(arg0, arg0->m_50->m_560);
}
