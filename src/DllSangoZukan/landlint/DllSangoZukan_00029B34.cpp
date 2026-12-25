//! DllSangoZukan:0x00029B34 sub_DllSangoZukan_00029B34
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030DAC.h"

extern "C" s32 sub_DllSangoZukan_00000F40(void *, s32, int);
extern "C" void sub_DllSangoZukan_00000F48(void *, u32, s32);

extern "C" void sub_DllSangoZukan_00029B34(Unk_DllSangoZukan_Obj1c *arg0, s32 arg1) {

    if (arg1 != 0) {
        arg0->m_40 = arg1;
    } else {
        arg0->m_40 = arg0->m_3c;
    }
    sub_DllSangoZukan_00000F40(arg0->m_38, arg0->m_40, 2);
    sub_DllSangoZukan_00000F48(arg0->m_38, 2, 1);
    sub_DllSangoZukan_00000F48(arg0->m_38, 2, 0);
    sub_DllSangoZukan_00000F48(arg0->m_38, 2, 2);
    sub_DllSangoZukan_00000F48(arg0->m_38, 2, 3);
    sub_DllSangoZukan_00000F48(arg0->m_38, 2, 4);
    sub_DllSangoZukan_00000F48(arg0->m_38, 2, 5);
}
