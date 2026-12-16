//! DllBattle:0x0006340C sub_DllBattle_0006340C
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0006340C_Arg0_0.h"
#include "DllBattle/Unk_sub_DllBattle_0006340C_temp_r0_3_0.h"
#include "DllBattle/Unk_sub_DllBattle_0006340C_temp_r0_3.h"
#include "DllBattle/Unk_sub_DllBattle_0006340C_temp_r0_0.h"
#include "DllBattle/Unk_sub_DllBattle_0006340C_temp_r0.h"
#include "DllBattle/Unk_sub_DllBattle_0006340C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



/* Warning: missing "bx $lr" in last block of sub_DllBattle_0006340C (.L63E9C). */

// the function after this one (a tail call the linker made a NOP)
extern "C" u8 * sub_DllBattle_000634A8(void *a0);
extern "C" u8 *sub_DllBattle_0006340C(Unk_sub_DllBattle_0006340C_Arg0 *arg0) {
    Unk_sub_DllBattle_0006340C_temp_r0 *temp_r0;
    Unk_sub_DllBattle_0006340C_temp_r0 *temp_r0_2;
    Unk_sub_DllBattle_0006340C_temp_r0_3 *temp_r0_3;

    temp_r0 = arg0->m_1ec;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_c4(temp_r0);
        temp_r0_2 = arg0->m_1ec;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_4(temp_r0_2);
            arg0->m_1ec = 0;
        }
    }
    if (arg0->m_170 != 0) {
        arg0->m_0->m_d4((u8 *)arg0);
        arg0->m_170->m_0->m_14(arg0->m_170);
        temp_r0_3 = arg0->m_170;
        if (temp_r0_3 != 0) {
            temp_r0_3->m_0->m_4(temp_r0_3);
        }
    }
    arg0->m_170 = 0;
    arg0->m_f4 = 0;
    arg0->m_100 = 0;
    return sub_DllBattle_000634A8(arg0);
}
