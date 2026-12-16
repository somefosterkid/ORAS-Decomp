//! 0x004E6140 sub_main_004E6140
#include "types.h"
#include "main/Unk_sub_main_004E6140_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00300CDC(...);
extern "C" u32 sub_main_004B28A0(...);
extern "C" s32 sub_main_004B2934(...);



extern "C" s32 sub_main_004E6140(Unk_sub_main_004E6140_Arg0 *arg0, s32 *arg1) {
    if ((sub_main_004B2934(arg0->m_4, 1) != 0) && (sub_main_004B28A0(arg0->m_4, 1) <= 0x40U)) {
        sub_main_00300CDC(arg1, sub_main_004B2934(arg0->m_4, 1), 0x40);
        if (*arg1 == 0x31534433) {
            return 1;
        }
    }
    return 0;
}
