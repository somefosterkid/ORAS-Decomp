//! 0x004DD3EC sub_main_004DD3EC
#include "types.h"
#include "main/Unk_main_struct_004DD3EC.h"
#include "main/Unk_main_struct_004DD3EC_8A0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_main_0019C2C8(s32 *, s32, u8 *);
extern "C" s32 sub_main_0019C430(void* a0, u32 a1, void* a2, void* a3);
extern "C" s32 sub_main_0019C570(s32 *, s32, u8 *, u8 *);
extern "C" s32 sub_main_0019CA30(s32 *, s32 *, f32, f32);
extern "C" s32 sub_main_003F2784(s32 *, s32 *, f32);





extern f32 data_005A4310;

extern "C" void sub_main_004DD3EC(Unk_main_struct_004DD3EC *arg0, f32 arg_s0) {
    s32 sp0[0xE];
    s32 sp38[0xE];
    s32 sp70[0xE];
    Unk_main_struct_004DD3EC_8A0 *temp_r2;
    Unk_main_struct_004DD3EC_8A0 *temp_r2_2;
    Unk_main_struct_004DD3EC_8A0 *temp_r2_3;

    temp_r2 = arg0->m_8a0;
    sub_main_0019C430(&sp38[0], temp_r2->m_7c, temp_r2, &arg0->m_e8);
    temp_r2_2 = arg0->m_8a0;
    sub_main_0019C570(&sp70[0], temp_r2_2->m_7c, (u8 *)temp_r2_2, &arg0->m_bc);
    temp_r2_3 = arg0->m_8a0;
    sub_main_0019C2C8(&sp0[0], temp_r2_3->m_7c, (u8 *)temp_r2_3);
    if (sub_main_003F2784(&sp70[0], &sp0[0], arg0->m_118) != 0) {
        sub_main_0019CA30(&sp38[0], &sp0[0], data_005A4310, arg_s0);
    }
}
