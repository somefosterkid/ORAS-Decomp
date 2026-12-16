//@flags: fpreg
//! 0x00366C54 sub_main_00366C54
#include "types.h"
#include "Unk_ActorState.h"
#include "main/Unk_sub_main_00366C54_Arg0_4.h"
#include "main/Unk_sub_main_00366C54_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_main_00366C54(Unk_sub_main_00366C54_Arg0 *arg0, u32 arg1) {
    if ((u32) arg0->m_4->m_0 <= arg1) {
        sub_00126174(0, 0, 0);
    }
    return arg0->m_10 + (arg1 * 8);
}
