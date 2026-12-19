//! DllBattle:0x000CFC58 sub_DllBattle_000CFC58
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000CFC58_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "MathTypes.h"
extern "C" s32 sub_DllBattle_00000A80(s32);
extern "C" s32 sub_DllBattle_00001F00(s32, s32, Vec4 *);


extern "C" void sub_DllBattle_000CFC58(Unk_sub_DllBattle_000CFC58_Arg0 *arg0, s32 arg1) {
    Vec4 sp0;
    s32 temp_r0;
    s32 var_r4;
  Unk_sub_DllBattle_000CFC58_Arg0 *arg0_l = arg0;

    temp_r0 = sub_DllBattle_00000A80(arg0_l->m_f4);
    for (var_r4 = 0; var_r4 < temp_r0; var_r4 = var_r4 + 1) {
            sp0.x = 1.0f;
            sp0.y = 1.0f;
            sp0.z = 1.0f;
            sp0.w = (f32) arg1 * 0.003921569f;
            sub_DllBattle_00001F00(arg0_l->m_f4, var_r4, &sp0);
    }
}
