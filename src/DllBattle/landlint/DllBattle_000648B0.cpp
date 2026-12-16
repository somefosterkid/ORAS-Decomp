//! DllBattle:0x000648B0 sub_DllBattle_000648B0
#include "types.h"
#include "DllBattle/sub_DllBattle_000648E8.h"
#include "DllBattle/Unk_sub_DllBattle_000648B0_temp_r0_0.h"
#include "DllBattle/Unk_sub_DllBattle_000648B0_temp_r0.h"
#include "DllBattle/Unk_sub_DllBattle_000648B0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_DllBattle_000648B0 (.L652E4). */

// the function after this one (a tail call the linker made a NOP)

extern "C" u8 *sub_DllBattle_000648B0(Unk_sub_DllBattle_000648B0_Arg0 *arg0) {
    Unk_sub_DllBattle_000648B0_temp_r0 *temp_r0;

    temp_r0 = arg0->m_150;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_150 = 0;
    }
    return sub_DllBattle_000648E8(&arg0->m_c, arg0->m_4);
}
