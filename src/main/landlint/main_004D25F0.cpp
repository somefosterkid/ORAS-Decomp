//! 0x004D25F0 sub_main_004D25F0
#include "types.h"
#include "proto/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0016BC7C.h"
#include "main/Unk_sub_main_004D25F0_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








extern "C" u32 sub_main_004D25F0(void * arg0) {
    u32 temp_r4;

    sub_main_00168E3C(arg0);
    temp_r4 = (u32) (((Unk_sub_main_004D25F0_Ret1 *)sub_main_0016BC7C(arg0, 0))->m_34 & 0x40000000) >> 0x1E;
    sub_main_00168DCC(arg0);
    return temp_r4;
}
