//@flags: fpregO2
//! DllBattle:0x00041A34 sub_DllBattle_00041A34
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_00041A34_Arg0_190.h"
#include "DllBattle/Unk_sub_DllBattle_00041A34_Arg0.h"
#include "DllBattle/StateTrace.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_000AB7B8(void *a0, s32 a1, s32 a2);


extern "C" void sub_DllBattle_00041A34(Unk_sub_DllBattle_00041A34_Arg0 *arg0, s32 arg1, s32 arg2) {
    Unk_sub_DllBattle_00041A34_Arg0 *arg0_c = arg0;
    if (data_DllBattle_00109364.m_step != 0xA37) {
        data_DllBattle_00109364.m_step = 0xA37;
    }
    sub_DllBattle_000AB7B8(arg0_c->m_190, arg1, 0);
    arg0_c->m_190->m_4b8 = arg2;
}
