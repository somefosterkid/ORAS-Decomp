//! DllBattle:0x00086D18 sub_DllBattle_00086D18
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_00086D18_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00001C68(...);

extern "C" void sub_DllBattle_00086D18(s32 arg0, Unk_sub_DllBattle_00086D18_Arg1 *arg1) {
    f32 sp0;
    f32 var_s0;

    sub_DllBattle_00001C68(arg0, &sp0, 1);
    var_s0 = sp0;
    if (!(var_s0 >= 0.0f)) {
        var_s0 = 50.0f;
        sp0 = 50.0f;
    }
    arg1->m_f8 = var_s0;
}
