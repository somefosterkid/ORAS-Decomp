//! DllHeading:0x00008FCC sub_DllHeading_00008FCC
#include "types.h"
#include "DllHeading/sub_DllHeading_000001A8.h"
#include "DllHeading/Unk_DllHeading_struct_00008FCC.h"
#include "DllHeading/Unk_DllHeading_struct_00008FCC_C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllHeading_struct_00008FCC_C_0;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllHeading_00000190(s32 *, Unk_DllHeading_struct_00008FCC_C_0 *, int, int);
extern "C" s32 sub_DllHeading_00000198(s32, s32, s32 *, int, int, int);
extern "C" s32 sub_DllHeading_000001A0(s32, s32, int);

extern "C" s32 sub_DllHeading_000001B0(s32, int);
extern "C" s32 sub_DllHeading_000001B8(s32, f32);
extern "C" s32 sub_DllHeading_000001C0(void* obj);
extern "C" s32 sub_DllHeading_000006F0(s32, s32, s32 *, int, int, int);
extern "C" s32 sub_DllHeading_000006F8(s32, s32, s32, int);









extern s32 data_DllHeading_00014C70;
extern s32 data_DllHeading_00017F3C;

extern "C" void sub_DllHeading_00008FCC(Unk_DllHeading_struct_00008FCC *arg0) {
    s32 sp18[30];
    s32 sp90[30];
    s32 temp_r0_2;
    s32 temp_r0_3;
    Unk_DllHeading_struct_00008FCC_C_0 *temp_r5;
    s32 temp_r6;
    s32 temp_r6_c;
    s32 temp_r7;
    Unk_DllHeading_struct_00008FCC_C *temp_r0;

    temp_r0 = arg0->m_c;
    temp_r5 = temp_r0->m_0;
    temp_r6 = temp_r0->m_c;
    temp_r6_c = temp_r6;
    temp_r7 = temp_r0->m_18;
    sub_DllHeading_00000190(sp18, temp_r5, 0x11, 1);
    arg0->m_14 = sub_DllHeading_00000198(temp_r7, temp_r6_c, sp18, 3, 1, 2);
    sub_DllHeading_00000190(sp90, temp_r5, 0xD8, 1);
    temp_r0_2 = sub_DllHeading_000006F0(temp_r7, temp_r6_c, sp90, 0, 1, 0);
    arg0->m_18 = temp_r0_2;
    sub_DllHeading_000006F8(temp_r7, temp_r0_2, arg0->m_14, 0x10000);
    sub_DllHeading_000001A0(temp_r7, arg0->m_14, 0x10000);
    temp_r0_3 = sub_DllHeading_000001A8(temp_r7, arg0->m_14, 0x12, &data_DllHeading_00014C70, 0xD, 0xD, &data_DllHeading_00017F3C, 0, 0, 0);
    arg0->m_10 = temp_r0_3;
    sub_DllHeading_000001B0(temp_r0_3, 0);
    sub_DllHeading_000001B8(arg0->m_10, 2.0f);
    sub_DllHeading_000001C0(sp90);
    sub_DllHeading_000001C0(sp18);
}
