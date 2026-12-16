//! 0x002C278C sub_main_002C278C
#include "types.h"
#include "main/Unk_sub_main_002C278C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_00126174(...);

extern s32 data_005DB044;

extern "C" s32 sub_main_002C278C(Unk_sub_main_002C278C_Arg0 *arg0) {
    arg0->m_4 = &data_005DB044;
    return sub_00126174(&arg0->m_8) - 8;
}
