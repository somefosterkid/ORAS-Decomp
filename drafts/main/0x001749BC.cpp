//! 0x001749BC sub_main_001749BC
// fuzzy twin of 0x002938E8 sub_main_002938E8 (tools/g6/fuzzytwin.py, similarity 0.562)
#include "types.h"
#include "proto/sub_main_0024F820.h"
#include "proto/sub_main_001789EC.h"
extern "C" s32 sub_main_0017A88C(s32 a0, s32 a1, s32 a2);
#include "main/Unk_sub_main_002938E8_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;





extern "C" void sub_main_001749BC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = sub_main_0024F820(((Unk_sub_main_002938E8_Ret1 *)sub_main_001789EC())->m_c, arg1, 0);
    if (temp_r0 != 0) {
        sub_main_0017A88C(temp_r0, arg2, arg3);
    }
}