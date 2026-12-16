//! 0x004A5D18 sub_main_004A5D18
#include "types.h"
#include "main/sub_main_0014EA9C.h"
#include "main/sub_main_004A5D40.h"
#include "main/Unk_sub_main_004A5D18_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_main_004A5D18 (.L4A5B30). */


// the function after this one (a tail call the linker made a NOP)

extern "C" s32 sub_main_004A5D18(Unk_sub_main_004A5D18_Arg0 *arg0, s32 arg1) {
    if (arg0->m_24 != 1) {
        return sub_main_0014EA9C(0, 0, 0);
    }
    arg0->m_1c = arg1;
    return sub_main_004A5D40(arg1);
}
