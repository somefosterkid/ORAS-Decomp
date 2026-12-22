//! 0x003F3BF4 sub_main_003F3BF4
#include "types.h"
#include "main/Unk_main_struct_003F3BF4.h"
#include "main/Unk_main_struct_003F3BF4_8A0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "main/sub_main_0019C2E8.h"
extern "C" s32 sub_main_0019C2F0(s32 *, s32 *);
extern "C" s32 sub_main_0019C430(void* a0, u32 a1, void* a2, void* a3);
extern "C" s32 sub_main_0019C558(s32 *, void* sub);
extern "C" void sub_main_003F3BF4(Unk_main_struct_003F3BF4 *arg0) {
    s32 sp0[14];
    s32 sp38[15];
    Unk_main_struct_003F3BF4_8A0 *temp_r2;
    Unk_main_struct_003F3BF4_8A0 *temp_r2_2;

    temp_r2 = arg0->m_8a0;
    sub_main_0019C430(sp38, temp_r2->m_7c, temp_r2, &arg0->m_e8);
    temp_r2_2 = arg0->m_8a0;
    sub_main_0019C2E8(sp0, temp_r2_2->m_7c, (u8 *)temp_r2_2);
    if (sub_main_0019C2F0(sp38, sp0) != 0) {
        sub_main_0019C558(sp0, &arg0->m_bc);
        return;
    }
    arg0->m_8 = (s32) (arg0->m_8 | 0x04000000);
}
