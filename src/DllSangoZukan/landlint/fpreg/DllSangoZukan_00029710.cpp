//@flags: fpreg
//! DllSangoZukan:0x00029710 sub_DllSangoZukan_00029710
#include "types.h"
#include "DllSangoZukan/sub_DllSangoZukan_000004F0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000004E0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000004E8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_000296B4.h"



extern "C" s32 sub_DllSangoZukan_00000F70(s32, void *, int, void *, void *, int);
extern "C" s32 sub_DllSangoZukan_0002993C(Unk_DllSangoZukan_struct_000296B4 *);





extern "C" void sub_DllSangoZukan_00029710(Unk_DllSangoZukan_struct_000296B4 *arg0) {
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
        sub_DllSangoZukan_0002993C(arg0);
    }
}
