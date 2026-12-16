//! DllField:0x000B43F8 sub_DllField_000B43F8
#include "types.h"
#include "DllField/Unk_sub_DllField_000B43F8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00003BA8(...);
extern "C" s32 sub_DllField_00003BB0(...);
extern "C" s32 sub_DllField_00003BB8(...);



extern "C" void sub_DllField_000B43F8(Unk_sub_DllField_000B43F8_Arg0 *arg0, u32 arg1) {
    switch (arg1) {
    default:
        return;
    case 11:
        sub_DllField_00003BA8(arg0->m_14, 0x14);
        sub_DllField_00003BB0(arg0->m_14, 0x14);
        sub_DllField_00003BB8(arg0->m_34, 0xB);
        return;
    case 10:
        sub_DllField_00003BA8(arg0->m_14, 0x13);
        sub_DllField_00003BB8(arg0->m_34, 0xA);
        return;
    case 5:
        sub_DllField_00003BA8(arg0->m_14, 0x10);
        sub_DllField_00003BB8(arg0->m_34, 6);
        return;
    case 1:
        sub_DllField_00003BA8(arg0->m_14, 0xB);
        sub_DllField_00003BB8(arg0->m_34, 0);
        return;
    case 9:
        sub_DllField_00003BA8(arg0->m_14, 0xC);
        sub_DllField_00003BB8(arg0->m_34, 3);
        return;
    case 2:
        sub_DllField_00003BA8(arg0->m_14, 0xA);
        sub_DllField_00003BB8(arg0->m_34, 1);
        return;
    case 7:
        sub_DllField_00003BA8(arg0->m_14, 0xD);
        sub_DllField_00003BB8(arg0->m_34, 8);
        return;
    case 6:
        sub_DllField_00003BA8(arg0->m_14, 0x11);
        sub_DllField_00003BB8(arg0->m_34, 7);
        return;
    case 8:
        sub_DllField_00003BA8(arg0->m_14, 0x12);
        sub_DllField_00003BB8(arg0->m_34, 5);
        return;
    case 3:
        sub_DllField_00003BA8(arg0->m_14, 8);
        sub_DllField_00003BB8(arg0->m_34, 2);
        return;
    case 4:
        sub_DllField_00003BA8(arg0->m_14, 0xF);
        sub_DllField_00003BB8(arg0->m_34, 9);
        return;
    }
}
