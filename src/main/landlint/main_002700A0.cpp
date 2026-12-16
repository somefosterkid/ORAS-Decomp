//! 0x002700A0 sub_main_002700A0
#include "types.h"
#include "main/sub_main_0023CFC0.h"
#include "main/Unk_sub_main_002700A0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_002700A0 (initial). */


// the function after this one (a tail call the linker made a NOP)
extern "C" u8 * sub_main_002700C4(void *a0, s32 a1);
extern "C" u8 *sub_main_002700A0(Unk_sub_main_002700A0_Arg0 *arg0, s32 arg1) {
    sub_main_0023CFC0(arg0->m_54);
    return sub_main_002700C4(&arg0->m_38, arg1);
}
