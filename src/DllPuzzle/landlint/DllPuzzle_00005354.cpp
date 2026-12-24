//! DllPuzzle:0x00005354 sub_DllPuzzle_00005354
#include "types.h"
#include "DllPuzzle/sub_DllPuzzle_000005E0.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F530.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F530_C0.h"
#include "DllBackGround/Unk_DllBackGround_struct_00000660.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Vec3.h"
extern "C" s32 sub_DllPuzzle_000002C8(s32);

extern "C" s32 sub_DllPuzzle_000005E8(s32, f32 *, u8 *);
extern "C" s32 sub_DllPuzzle_000005F0(s32, s32, f32 *, s32, f32, s32, s32);




extern "C" void sub_DllPuzzle_00005354(Unk_DllPuzzle_vtable_0000F530 *arg0, s32 arg1) {
    f32 sp8[4];
    s32 temp_r5;
    Unk_DllPuzzle_vtable_0000F530_C0 *temp_r0;
    Unk_DllBackGround_struct_00000660 *temp_r0_2;

    temp_r0 = arg0->m_c0;
    temp_r5 = temp_r0->m_3c;
    if (sub_DllPuzzle_000005E0(sub_DllPuzzle_000002C8(temp_r0->m_14), temp_r5) != 0) {
        sp8[0] = 0.0f;
        sp8[1] = 0.0f;
        sp8[2] = 0.0f;
        sp8[3] = 1.0f;
        temp_r0_2 = arg0->m_c8->m_10;
        sub_DllPuzzle_000005E8(temp_r0_2->m_dc, sp8, &temp_r0_2->m_108);
        sub_DllPuzzle_000005F0(temp_r5, arg1, sp8, 1, 1.0f, 1, 0);
    }
}
