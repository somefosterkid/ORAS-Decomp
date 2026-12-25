//! DllSangoZukan:0x00029B34 sub_DllSangoZukan_00029B34
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030DAC.h"

extern "C" s32 sub_DllSangoZukan_00000F40(void *, s32, int);
extern "C" void sub_DllSangoZukan_00000F48(void *, u32, s32);

extern "C" void sub_DllSangoZukan_00029B34(Unk_DllSangoZukan_Obj1c *obj1c, s32 value) {

    if (value != 0) {
        obj1c->m_40 = value;
    } else {
        obj1c->m_40 = obj1c->m_3c;
    }
    sub_DllSangoZukan_00000F40(obj1c->m_38, obj1c->m_40, 2);
    sub_DllSangoZukan_00000F48(obj1c->m_38, 2, 1);
    sub_DllSangoZukan_00000F48(obj1c->m_38, 2, 0);
    sub_DllSangoZukan_00000F48(obj1c->m_38, 2, 2);
    sub_DllSangoZukan_00000F48(obj1c->m_38, 2, 3);
    sub_DllSangoZukan_00000F48(obj1c->m_38, 2, 4);
    sub_DllSangoZukan_00000F48(obj1c->m_38, 2, 5);
}
