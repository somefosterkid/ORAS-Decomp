//! 0x0046C5CC sub_main_0046C5CC
#include "types.h"
#include "main/sub_main_0046C7C4.h"
#include "main/sub_main_0046C5E8.h"
#include "main/Unk_sub_main_0046C5CC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_0046C5CC (initial). */


// the function after this one (a tail call the linker made a NOP)

extern "C" s32 sub_main_0046C5CC(Unk_sub_main_0046C5CC_Arg0 *arg0) {
    sub_main_0046C7C4(arg0->m_10);
    return sub_main_0046C5E8(arg0->m_10);
}
