//@flags: fpregO2
//! DllBattle:0x0007A56C sub_DllBattle_0007A56C
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0007A56C_Arg0_0.h"
#include "DllBattle/Unk_sub_DllBattle_0007A56C_Arg0.h"
#include "DllBattle/StateTrace.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_000AB7B8(s32 a0, s32 a1, s32 a2);


extern "C" void sub_DllBattle_0007A56C(Unk_sub_DllBattle_0007A56C_Arg0 *arg0, s32 arg1) {
    if (data_DllBattle_00109364.m_step != 0xB2A) {
        data_DllBattle_00109364.m_step = 0xB2A;
    }
    if (arg0->m_0->m_dc((u8 *)arg0) == 0) {
        sub_DllBattle_000AB7B8(arg0->m_190, arg1, 0);
    }
}
