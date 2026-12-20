//@flags: O2
//! DllBattle:0x0007A4C4 sub_DllBattle_0007A4C4
#include "types.h"
#include "proto/sub_DllBattle_0007C058.h"
#include "DllBattle/Unk_sub_DllBattle_0007A4C4_Arg0.h"
#include "DllBattle/StateTrace.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;





extern "C" void sub_DllBattle_0007A4C4(Unk_sub_DllBattle_0007A4C4_Arg0 *arg0) {
    if (data_DllBattle_00109364.m_step != 0xB9D) {
        data_DllBattle_00109364.m_step = 0xB9D;
    }
    sub_DllBattle_0007C058(arg0->m_190);
}
