//! 0x0032AF4C sub_main_0032AF4C
#include "types.h"
#include "main/sub_main_0033147C.h"
#include "main/sub_main_0032AF70.h"
#include "main/Unk_sub_main_0032AF4C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_0032AF4C (initial). */


// the function after this one (a tail call the linker made a NOP)

extern "C" u8 *sub_main_0032AF4C(Unk_sub_main_0032AF4C_Arg0 *arg0) {
    arg0->m_11c = 0;
    sub_main_0033147C(&arg0->m_120);
    return sub_main_0032AF70(arg0);
}
