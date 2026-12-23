//! DllBattle:0x0007D37C sub_DllBattle_0007D37C
#include "types.h"
#include "DllBattle/sub_DllBattle_000593A0.h"
#include "DllBattle/Unk_DllBattle_struct_0007D37C_A1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



extern "C" s32 sub_DllBattle_00062210(s32, s32);
static inline s32 CallWithFlagBit(s32 v, u8 t) {
    return sub_DllBattle_000593A0(v & 1, t); }


extern "C" s32 sub_DllBattle_0007D37C(s32 arg0, Unk_DllBattle_struct_0007D37C_A1 *arg1) {
    Unk_DllBattle_struct_0007D37C_A1 *arg1_c = arg1;
    s32 var_r0;
    u8 temp_r4;

    temp_r4 = (u8) arg1_c->m_4;
    var_r0 = CallWithFlagBit(sub_DllBattle_00062210(arg0, arg1_c->m_0), temp_r4);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
