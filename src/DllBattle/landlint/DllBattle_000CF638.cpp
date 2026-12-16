//! DllBattle:0x000CF638 sub_DllBattle_000CF638
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000CF638_Arg0_0.h"
#include "DllBattle/Unk_sub_DllBattle_000CF638_temp_r0_0.h"
#include "DllBattle/Unk_sub_DllBattle_000CF638_temp_r0.h"
#include "DllBattle/Unk_sub_DllBattle_000CF638_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_DllBattle_000CF638(Unk_sub_DllBattle_000CF638_Arg0 *arg0, s8 arg1) {
    Unk_sub_DllBattle_000CF638_temp_r0 *temp_r0;
    Unk_sub_DllBattle_000CF638_temp_r0 *temp_r0_2;

    if (arg0->m_0->m_98((u8 *)arg0) != 0) {
        temp_r0 = arg0->m_F4;
        temp_r0->m_0->m_48((u8 **)temp_r0, arg1);
        temp_r0_2 = arg0->m_F4;
        temp_r0_2->m_0->m_40((u8 **)temp_r0_2, arg1);
        if (arg1 != 0) {
            arg0->m_0->m_90((u8 *)arg0, 1);
        }
    }
    arg0->m_4E = arg1;
}
