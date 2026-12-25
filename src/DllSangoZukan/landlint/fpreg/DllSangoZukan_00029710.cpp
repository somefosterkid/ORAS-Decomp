//@flags: fpreg
//! DllSangoZukan:0x00029710 sub_DllSangoZukan_00029710
#include "types.h"
#include "DllSangoZukan/sub_DllSangoZukan_000004F0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000004E0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000004E8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_00029710.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



extern "C" s32 sub_DllSangoZukan_00000F70(s32, void *, int, void *, void *, int);
extern "C" s32 sub_DllSangoZukan_0002993C(u8 *);





extern "C" void sub_DllSangoZukan_00029710(Unk_DllSangoZukan_struct_00029710 *arg0) {
    void *temp_r5;
    void *temp_r6;
    void *temp_r6_2;
    void *temp_r7;

    if (arg0->m_70 == 4) {
        temp_r6 = sub_DllSangoZukan_000004E0(arg0->m_1c);
        temp_r7 = sub_DllSangoZukan_000004F0(temp_r6, sub_DllSangoZukan_000004E8(arg0->m_1c, 0));
        temp_r5 = sub_DllSangoZukan_000004F0(temp_r6, sub_DllSangoZukan_000004E8(arg0->m_1c, 2));
        temp_r6_2 = sub_DllSangoZukan_000004F0(temp_r6, sub_DllSangoZukan_000004E8(arg0->m_1c, 1));
        sub_DllSangoZukan_00000F70(arg0->m_50, arg0->m_1c, 0, temp_r7, temp_r5, 0xFFFF);
        sub_DllSangoZukan_00000F70(arg0->m_50, arg0->m_1c, 1, temp_r6_2, 0, 0xFFFF);
        sub_DllSangoZukan_0002993C((u8 *)arg0);
    }
}
