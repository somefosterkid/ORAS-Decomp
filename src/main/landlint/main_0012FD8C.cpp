//! 0x0012FD8C sub_main_0012FD8C
#include "types.h"
#include "main/Unk_sub_main_0012FD8C_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00168DCC(...);
extern "C" s32 sub_main_00168E3C(...);
extern "C" u8 *sub_main_0016BC00(...);



extern "C" u32 sub_main_0012FD8C(s32 arg0) {
    u32 temp_r4;

    sub_main_00168E3C(arg0);
    temp_r4 = (u32) (((Unk_sub_main_0012FD8C_Ret1 *)sub_main_0016BC00(arg0, 0))->m_15 << 0x1D) >> 0x1E;
    sub_main_00168DCC(arg0);
    return temp_r4;
}
