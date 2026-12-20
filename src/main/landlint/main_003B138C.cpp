//! 0x003B138C sub_main_003B138C
#include "types.h"
#include "main/sub_main_0014EB68.h"
#include "proto/sub_main_001532E0.h"
#include "main/sub_main_00153318.h"
#include "main/Unk_sub_main_003B138C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;





/* Warning: missing "bx $lr" in last block of sub_main_003B138C (initial). */




// the function after this one (a tail call the linker made a NOP)
extern "C" u16 sub_main_003B13C4(u16);
extern "C" u16 sub_main_003B138C(Unk_sub_main_003B138C_Arg0 *arg0, s32 arg1) {
    s32 temp_r6;

    temp_r6 = sub_main_00153318(arg0->m_c);
    sub_main_0014EB68(temp_r6, sub_main_001532E0(arg0->m_c));
    return sub_main_003B13C4((u16)arg1);
}
