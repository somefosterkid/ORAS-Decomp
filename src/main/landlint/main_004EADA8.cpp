//! 0x004EADA8 sub_main_004EADA8
#include "types.h"
#include "main/Unk_sub_main_004EADA8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_00126174(...);

extern "C" s32 sub_main_004EADA8(Unk_sub_main_004EADA8_Arg0 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = arg0->m_4;
    if ((temp_r0 & 1) && (arg1 == ((u32) (temp_r0 << 0x17) >> 0x1D))) {
        return 0;
    }
    if ((temp_r0 & 2) && (arg1 == ((u32) (temp_r0 << 0x14) >> 0x1D))) {
        return 1;
    }
    if ((temp_r0 & 4) && (arg1 == ((u32) (temp_r0 << 0x11) >> 0x1D))) {
        return 2;
    }
    if ((temp_r0 & 8) && (arg1 == ((u32) (temp_r0 << 0xE) >> 0x1D))) {
        return 3;
    }
    if ((temp_r0 & 0x10) && (arg1 == ((u32) (temp_r0 << 0xB) >> 0x1D))) {
        return 4;
    }
    if ((temp_r0 & 0x20) && (arg1 == ((u32) (temp_r0 << 8) >> 0x1D))) {
        return 5;
    }
    sub_00126174(0, 0, 0);
    return 0;
}
