//! 0x004C8724 sub_main_004C8724
#include "types.h"
#include "main/Unk_sub_main_004C8724_Arg0_4_0.h"
#include "main/Unk_sub_main_004C8724_Arg0_4.h"
#include "main/Unk_sub_main_004C8724_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00100218(...);

extern "C" s32 sub_main_004C8724(Unk_sub_main_004C8724_Arg0 *arg0) {
    if (sub_main_00100218(arg0->m_24, arg0->m_28, arg0->m_4->m_0->m_10(arg0->m_4)) == 0) {
        return 1;
    }
    return 0;
}
