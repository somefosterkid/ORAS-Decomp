//! 0x00115C10 sub_main_00115C10
#include "types.h"
#include "main/sub_main_0014EA9C.h"
#include "main/sub_main_0045D9B0.h"
#include "main/sub_main_00115C4C.h"
#include "main/Unk_sub_main_00115C10_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




/* Warning: missing "bx $lr" in last block of sub_main_00115C10 (.L115CB8). */



// the function after this one (a tail call the linker made a NOP)

extern "C" s32 sub_main_00115C10(Unk_sub_main_00115C10_Arg0 *arg0, s32 af_p1, s32 af_p2) {
    if (arg0->m_204 != 3) {
        return sub_main_0014EA9C(0, 0, 0);
    }
    sub_main_0045D9B0(arg0->m_4, af_p1, af_p2);
    return sub_main_00115C4C(arg0->m_0);
}
