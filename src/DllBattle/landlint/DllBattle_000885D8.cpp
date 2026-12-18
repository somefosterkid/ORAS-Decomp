//! DllBattle:0x000885D8 sub_DllBattle_000885D8
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000885D8_Arg2.h"
#include "DllBattle/Unk_sub_DllBattle_000885D8_Arg1.h"
#include "MathTypes.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00001C50(s32, s32 *, int);
extern "C" s32 sub_DllBattle_00001C68(s32, float *, int);
extern "C" s32 sub_DllBattle_000351D8(s32, s32 *, float, float);
extern "C" s32 sub_DllBattle_000592F4(u8 *, float, float, float, float);




extern "C" void sub_DllBattle_000885D8(s32 arg0, Unk_sub_DllBattle_000885D8_Arg1 *arg1, Unk_sub_DllBattle_000885D8_Arg2 *arg2) {
    Unk_sub_DllBattle_000885D8_Arg1 *arg1_c = arg1;
    f32 sp0;
    Vec3 sp4;
    u32 temp_r4;

    temp_r4 = arg2->m_8 - arg2->m_4;
    sub_DllBattle_00001C50(arg0, (s32 *)&sp4.x, 1);
    sub_DllBattle_00001C68(arg0, &sp0, 1);
    if (temp_r4 != 0) {
        sub_DllBattle_000351D8(arg1_c->m_194, (s32 *)&sp4.x, (f32) temp_r4, sp0);
        return;
    }
    sub_DllBattle_000592F4((u8 *)arg1_c, sp4.x, sp4.y, sp4.z, sp0);
}
