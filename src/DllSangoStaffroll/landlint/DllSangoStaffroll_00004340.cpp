//! DllSangoStaffroll:0x00004340 sub_DllSangoStaffroll_00004340
#include "types.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_struct_00002BC4.h"
#include "glob/Unk_data_DllSangoStaffroll_00006018.h"
extern Unk_data_DllSangoStaffroll_00006018 data_DllSangoStaffroll_00006018;

extern "C" s32 sub_DllSangoStaffroll_00004340(Unk_DllSangoStaffroll_struct_00002BC4 *arg0) {
    arg0->m_84 = -0x82;
    s32 first1 = (s32) data_DllSangoStaffroll_00006018.m_0;
    s32 first2 = (s32) data_DllSangoStaffroll_00006018.m_4;
    arg0->m_70 = 0;
    arg0->m_74 = first1;
    arg0->m_78 = first2;
    return 1;
}
