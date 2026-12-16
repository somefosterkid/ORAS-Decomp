//@flags: O2
//! 0x00339824 sub_main_00339824
#include "types.h"
#include "main/Unk_sub_main_00339824_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);

extern s32 data_005DC9C4;

extern "C" void sub_main_00339824(Unk_sub_main_00339824_Arg0 *arg0) {
    arg0->m_0 = &data_005DC9C4;
    arg0->m_678 = 0;
    arg0->m_67C = 0;
    _ZdlPv();
}
