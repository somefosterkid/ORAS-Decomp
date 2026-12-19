//! 0x002F40C4 sub_main_002F40C4
#include "types.h"
#include "main/Unk_sub_main_002F40C4_Arg0.h"
#include "nw_ut_Flag_g6t897.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_002F40C4(Unk_sub_main_002F40C4_Arg0 *arg0, s32 arg1) {
    if (nw::ut::CheckFlag<u32>(arg1, 1U)) {
        arg0->m_0 = -1;
    }
    if (nw::ut::CheckFlag<u32>(arg1, 2U)) {
        arg0->m_4 = -1;
    }
    if (nw::ut::CheckFlag<u32>(arg1, 4U)) {
        arg0->m_8 = -1;
    }
    if (nw::ut::CheckFlag<u32>(arg1, 8U)) {
        arg0->m_c = -1;
    }
    if (nw::ut::CheckFlag<u32>(arg1, 0x10U)) {
        arg0->m_10 = -1;
    }
    if (nw::ut::CheckFlag<u32>(arg1, 0x20U)) {
        arg0->m_14 = -1;
    }
    if (nw::ut::CheckFlag<u32>(arg1, 0x80U)) {
        arg0->m_18 = -1;
    }
    if (nw::ut::CheckFlag<u32>(arg1, 0x100U)) {
        arg0->m_1c = -1;
    }
    if (nw::ut::CheckFlag<u32>(arg1, 0x200U)) {
        arg0->m_20 = -1;
    }
    if (nw::ut::CheckFlag<u32>(arg1, 0x800U)) {
        arg0->m_24 = -1;
    }
    if (nw::ut::CheckFlag<u32>(arg1, 0x400U)) {
        arg0->m_28 = -1;
    }
}
