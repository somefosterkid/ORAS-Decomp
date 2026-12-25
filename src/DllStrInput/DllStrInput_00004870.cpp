//@flags: fpreg
#include "types.h"
#include "DllStrInput/StrInputStubs.h"

//! DllStrInput:0x00004870 sub_DllStrInput_00004870
extern "C" u32 sub_DllStrInput_00004870(StrInputScreen *self) {
    u32 result;
    Vec4 color;
    StrInputBufA *a = self->m_64->m_a;
    sub_DllStrInput_00000468(a->m_obj10);
    if (sub_DllStrInput_00000470(a->m_obj10, a->m_14) == 1) {
        int k4 = 4;
        if (self->m_in.m_0->m_10 == 0) {
            color.x = 0.0f;
            color.y = 0.0f;
            color.z = 0.0f;
            color.w = 1.0f;
            sub_DllStrInput_00000360(2, &color);
            sub_DllStrInput_00000368(2, 8);
            result = 2;
            self->m_in.m_20 = k4;
        } else {
            result = k4;
        }
    } else {
        result = 5;
    }
    return result;
}
