//! DllBattle:0x000CF290 sub_DllBattle_000CF290
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_000CF290.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_DllBattle_00001EE8.h"

//! DllBattle:0x000CF290 sub_DllBattle_000CF290
extern "C" void sub_DllBattle_000CF290(Unk_DllBattle_struct_000CF290 *arg0, s32 arg1) {
    f32 var_s0;

    int k17 = 0xA;
    int k17_t18 = k17;
    int k17_t78 = k17_t18;
    if (!(arg1 != 0)) {
        var_s0 = 0.85f;
    } else {
        var_s0 = 0.75f;
    }
    sub_DllBattle_00001EE8(k17_t78, var_s0);
    arg0->m_c = 0.85f;
}
