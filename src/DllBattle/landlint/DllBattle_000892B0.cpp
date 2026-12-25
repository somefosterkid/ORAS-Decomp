//! DllBattle:0x000892B0 sub_DllBattle_000892B0
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_000892B0.h"
#include "DllBattle/Unk_DllBattle_struct_000892B0_8.h"
#include "DllBattle/Unk_DllBattle_struct_000892B0_8_0.h"
#include "DllBattle/Unk_DllBattle_struct_000892B0_4.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "DllBattle/sub_DllBattle_00000E08.h"
extern "C" s32 sub_DllBattle_00058D84(s32, s32 *, int);
extern "C" s32 sub_DllBattle_00058E28(s32, s32 *, s32, f32);



extern "C" void sub_DllBattle_000892B0(BtlTask *arg0, Unk_DllBattle_struct_000892B0 *arg1) {
    Vec3 v0;
    Vec3 v1;
    Unk_DllBattle_struct_000892B0_8 *temp_r0;
    Unk_DllBattle_struct_000892B0_8 *temp_r0_2;
    Unk_DllBattle_struct_000892B0_4 *temp_r4;

    arg1->m_14 = (u32) ((arg1->m_14 + 1));
    sub_DllBattle_00058E28(arg1->m_0, (s32 *)&v0, 0, arg1->m_c);
    temp_r0 = arg1->m_8;
    temp_r0->m_0->m_c((u8 **)temp_r0, (s32 *)&v0);
    if (arg1->m_10 != 0) {
        sub_DllBattle_00058D84(arg1->m_0, (s32 *)&v1, 0);
        temp_r0_2 = arg1->m_8;
        temp_r0_2->m_0->m_58((u8 **)temp_r0_2, (s32 *)&v1);
    }
    if ((u32) arg1->m_14 >= (u32) arg1->m_18) {
        temp_r4 = arg1->m_4;
        sub_DllBattle_00000E08(&temp_r4->m_4, arg0);
        temp_r4->m_3c = (s32) (temp_r4->m_3c - 1);
    }
}
