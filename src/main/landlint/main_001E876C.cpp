//! 0x001E876C sub_main_001E876C
#include "types.h"
#include "main/sub_main_003016D8.h"
#include "main/sub_main_001E8798.h"
#include "main/Unk_sub_main_001E876C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_001E876C (initial). */


// the function after this one (a tail call the linker made a NOP)

extern "C" void sub_main_001E876C(Unk_sub_main_001E876C_Arg0 *arg0, const void *arg1) {
    arg0->m_83c = -1;
    sub_main_003016D8(&arg0->m_840);
    sub_main_001E8798(arg1, &arg0->m_840);
}
