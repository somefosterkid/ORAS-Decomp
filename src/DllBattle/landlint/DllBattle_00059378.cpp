//! DllBattle:0x00059378 sub_DllBattle_00059378
#include "types.h"
#include "DllBattle/sub_DllBattle_000593A0.h"
#include "DllBattle/Unk_sub_DllBattle_00059378_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllBattle_00062210(s32, s32);


extern "C" void sub_DllBattle_00059378(s32 arg0, Unk_sub_DllBattle_00059378_Arg1 *arg1) {
    Unk_sub_DllBattle_00059378_Arg1 *arg1_c = arg1;
    u8 temp_r4;

    temp_r4 = (u8) arg1_c->m_4;
    sub_DllBattle_000593A0(sub_DllBattle_00062210(arg0, arg1_c->m_0) & 1, temp_r4);
}
