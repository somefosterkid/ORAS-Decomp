//@flags: O2
//! DllBattle:0x0004263C sub_DllBattle_0004263C
#include "types.h"
#include "DllBattle/sub_DllBattle_000004E0.h"
#include "DllBattle/sub_DllBattle_00000500.h"
#include "DllBattle/Unk_sub_DllBattle_0004263C_temp_r4.h"
#include "DllBattle/Unk_sub_DllBattle_0004263C_Arg0.h"
#include "DllBattle/StateTrace.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;







extern "C" void sub_DllBattle_0004263C(Unk_sub_DllBattle_0004263C_Arg0 *arg0) {
    Unk_sub_DllBattle_0004263C_temp_r4 *temp_r4;

    if (data_DllBattle_00109364.m_step != 0x124F) {
        data_DllBattle_00109364.m_step = 0x124F;
    }
    temp_r4 = arg0->m_190;
    sub_DllBattle_000004E0(temp_r4->m_774, 2);
    { int k0 = 3; int k1 = 1; sub_DllBattle_00000500(temp_r4->m_774, k0, k1);
 }
}
