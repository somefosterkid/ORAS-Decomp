//! DllStatus:0x0000A688 sub_DllStatus_0000A688
#include "types.h"
#include "InlineCopy.h"
#include "DllStatus/Unk_DllStatus_Views.h"
extern "C" void sub_DllStatus_0000A688(Unk_DllStatus_SettingOwner *arg0, const Unk_DllStatus_Setting *arg1) {
    f32 vl1 = arg1->m_0[1];
    f32 vl2 = arg1->m_0[2];
    f32 vl3 = arg1->m_0[3];
    f32 vl4 = arg1->m_0[4];
    f32 vl5 = arg1->m_0[5];
    f32 vl6 = arg1->m_0[6];
    f32 vl7 = arg1->m_0[7];
    f32 *dst = arg0->m_20.m_0;
    dst[0] = arg1->m_0[0];
    dst[1] = vl1;
    dst[2] = vl2;
    dst[3] = vl3;
    dst[4] = vl4;
    dst[5] = vl5;
    dst[6] = vl6;
    dst[7] = vl7;
    CopyBlockTo<u32, 2>(arg0->m_20.m_20, arg1->m_20);
}
