//! 0x004E6230 sub_main_004E6230
#include "types.h"
#include "main/Unk_sub_main_004E6230_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00417988(...);
extern "C" s32 sub_main_004179BC(...);


extern "C" s32 sub_main_004E6230(Unk_sub_main_004E6230_Arg0 *arg0) {
    s32 sp0;

    sub_main_004179BC(&sp0, (u32) (arg0->m_C << 0x15) >> 0x16);
    sub_main_00417988(&sp0, (u32) (arg0->m_C << 0xE) >> 0x19);
    return sp0;
}
