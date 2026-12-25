//! DllStatus:0x0000A688 sub_DllStatus_0000A688
#include "types.h"
#include "InlineCopy.h"
#include "DllStatus/Unk_DllStatus_Views.h"
extern "C" void sub_DllStatus_0000A688(Unk_DllStatus_SettingOwner *settingOwner, const Unk_DllStatus_Setting *setting) {
    f32 value = setting->m_0[1];
    f32 value2 = setting->m_0[2];
    f32 value3 = setting->m_0[3];
    f32 value4 = setting->m_0[4];
    f32 value5 = setting->m_0[5];
    f32 value6 = setting->m_0[6];
    f32 value7 = setting->m_0[7];
    f32 *dst = settingOwner->m_20.m_0;
    dst[0] = setting->m_0[0];
    dst[1] = value;
    dst[2] = value2;
    dst[3] = value3;
    dst[4] = value4;
    dst[5] = value5;
    dst[6] = value6;
    dst[7] = value7;
    CopyBlockTo<u32, 2>(settingOwner->m_20.m_20, setting->m_20);
}
