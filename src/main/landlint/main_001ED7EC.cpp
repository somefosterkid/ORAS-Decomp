//! 0x001ED7EC sub_main_001ED7EC
#include "types.h"
#include "main/Unk_sub_main_001ED7EC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0010E090(...);
extern "C" s32 sub_main_0010EADC(...);
extern "C" s32 sub_main_001EC9A0(...);



extern "C" s32 sub_main_001ED7EC(Unk_sub_main_001ED7EC_Arg0 *arg0) {
    u8 sp0;

    if (arg0->m_18 == 0) {
        return 9;
    }
    if (sub_main_0010EADC(sub_main_0010E090(arg0->m_4), &sp0) == 0) {
        return 0xB;
    }
    arg0->m_18 = 0U;
    return sub_main_001EC9A0(arg0, sp0, 1);
}
