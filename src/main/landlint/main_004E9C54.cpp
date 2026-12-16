//! 0x004E9C54 sub_main_004E9C54
#include "types.h"
#include "main/Unk_sub_main_004E9C54_Arg0_4.h"
#include "main/Unk_sub_main_004E9C54_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);


extern "C" s32 sub_main_004E9C54(Unk_sub_main_004E9C54_Arg0 *arg0, u32 arg1) {
    if (arg0->m_4 == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    if (arg1 >= 5U) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    if (arg0->m_4 == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    return ((u8) arg0->m_4->m_3d7 >> arg1) & 1;
}
