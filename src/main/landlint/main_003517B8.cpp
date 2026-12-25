//! 0x003517B8 sub_main_003517B8
#include "types.h"
#include "main/sub_main_003517C0.h"
#include "main/Unk_sub_main_003517B8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_003517B8 (initial). */

// the function after this one (a tail call the linker made a NOP)

extern "C" void sub_main_003517B8(Unk_sub_main_003517B8_Arg0 *arg0, s32 a1) {
    sub_main_003517C0(arg0->m_4, a1);
}
