//! DllBattle:0x000592F4 sub_DllBattle_000592F4
#include "types.h"
#include "DllBattle/sub_DllBattle_00000A80.h"
#include "DllBattle/Unk_DllBattle_struct_000592F4.h"
#include "DllBattle/Unk_DllBattle_struct_000592F4_48C.h"
#include "DllBattle/Unk_DllBattle_struct_000592F4_48C_F4.h"
#include "DllBattle/Unk_DllBattle_struct_000592F4_48C_F4_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;




extern "C" void sub_DllBattle_000592F4(Unk_DllBattle_struct_000592F4 *arg0, f32 a, f32 b, f32 d_, f32 e) {
    s32 var_r4;
    Unk_DllBattle_struct_000592F4_48C_F4 *temp_r0;
    for (var_r4 = 0; var_r4 < sub_DllBattle_00000A80(arg0->m_48c->m_f4); var_r4++) {
        f32 c[4]; c[0]=a; c[1]=b; c[2]=d_; c[3]=e;
        temp_r0 = arg0->m_48c->m_f4;
        temp_r0->m_0->m_50((u8 **)temp_r0, var_r4, 0, &c);
    }
}
