//! 0x0041985C sub_main_0041985C
#include "types.h"
#include "main/Unk_sub_main_0041985C_temp_r0.h"
#include "main/Unk_sub_main_0041985C_Arg0_4.h"
#include "main/Unk_sub_main_0041985C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_00126174(...);

extern "C" s32 sub_main_0041985C(Unk_sub_main_0041985C_Arg0 *arg0) {
    Unk_sub_main_0041985C_temp_r0 *temp_r0;

    temp_r0 = arg0->m_4->m_0;
    if (temp_r0 != 0) {
        return (s32) temp_r0->m_E8;
    }
    sub_00126174(0, 0, 0);
    return 0;
}
