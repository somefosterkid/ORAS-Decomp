//! 0x00315374 sub_main_00315374
#include "types.h"
#include "main/sub_main_004CB8A0.h"
#include "main/sub_main_003153BC.h"
#include "main/Unk_sub_main_00315374_Arg1.h"
#include "main/Unk_sub_main_00315374_Arg0_0.h"
#include "main/Unk_sub_main_00315374_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00393944(u8 * *, s32, f32, f32, f32);

/* Warning: missing "bx $lr" in last block of sub_main_00315374 (.L3151B8). */



// the function after this one (a tail call the linker made a NOP)

extern "C" s32 sub_main_00315374(Unk_sub_main_00315374_Arg0 *arg0, Unk_sub_main_00315374_Arg1 *arg1) {
    s32 temp_r0;

    temp_r0 = sub_main_004CB8A0(arg0);
    if (temp_r0 != 2) {
        return sub_main_00393944((u8 **)(arg0), temp_r0, arg1->m_0, arg1->m_4, arg1->m_8);
    }
    return sub_main_003153BC(arg0->m_0->m_54((u8 **)arg0), arg1);
}
