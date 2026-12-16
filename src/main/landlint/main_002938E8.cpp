//! 0x002938E8 sub_main_002938E8
#include "types.h"
#include "main/Unk_sub_main_002938E8_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_main_001789EC(...);
extern "C" s32 sub_main_002296DC(...);
extern "C" s32 sub_main_0024F820(...);



extern "C" void sub_main_002938E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = sub_main_0024F820(((Unk_sub_main_002938E8_Ret1 *)sub_main_001789EC())->m_c, arg1, 0);
    if (temp_r0 != 0) {
        sub_main_002296DC(temp_r0, arg2, arg3);
    }
}
