//! DllBattle:0x000582DC sub_DllBattle_000582DC
#include "types.h"
#include "DllBattle/sub_DllBattle_00001668.h"
#include "DllBattle/Unk_sub_DllBattle_000582DC_Arg0.h"
#include "glob/Unk_data_DllBattle_00104AC8.h"
extern Unk_data_DllBattle_00104AC8 data_DllBattle_00104AC8;
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" void *sub_DllBattle_00000508(s32, s32, s32);
extern "C" s32 sub_DllBattle_00001020(s32, s32);

extern "C" s32 sub_DllBattle_00064AAC(s32, int, s32 *);





extern "C" void sub_DllBattle_000582DC(Unk_sub_DllBattle_000582DC_Arg0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[6];
    s32 temp_r2;
    s32 temp_r6;
    s32 var_r1;

    temp_r6 = sub_DllBattle_00001020(arg1, arg2);
    var_r1 = data_DllBattle_00104AC8.m_10;
    temp_r2 = (var_r1 - 0xFF00) - 0xFF;
    if (temp_r2 == 0) {
        var_r1 = arg0->m_30;
    }
    sub_DllBattle_00001668(sp0, sub_DllBattle_00000508(arg0->m_1c, var_r1, temp_r2), arg3 + 0x18);
    sub_DllBattle_00064AAC(temp_r6, 0, sp0);
}
