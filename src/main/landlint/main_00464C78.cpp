//! 0x00464C78 sub_main_00464C78
#include "types.h"
#include "main/Unk_sub_main_00464C78_Arg0.h"
#include "main/Unk_sub_main_00464C78_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s8 sub_main_0010F1EC(...);
extern "C" s32 sub_main_00124470(...);
extern "C" u8 *sub_main_0013FA78(...);
extern "C" s32 sub_main_003016E0(...);





extern "C" void sub_main_00464C78(Unk_sub_main_00464C78_Arg0 *arg0, s32 arg1) {
    Unk_sub_main_00464C78_temp_r0 *temp_r0;

    if (arg1 != 0) {
        temp_r0 = (Unk_sub_main_00464C78_temp_r0 *)sub_main_0013FA78(0x1008, arg1, 1);
        if (temp_r0 == 0) {
            arg0->m_178 = 0;
        } else {
            sub_main_003016E0(temp_r0, 0x1008);
            arg0->m_178 = 0;
            sub_main_00124470(temp_r0);
            arg0->m_32 = (u16) temp_r0->m_1006;
            arg0->m_30 = (u16) temp_r0->m_1004;
            arg0->m_2c = (s32) temp_r0->m_0;
            _ZdlPv(temp_r0);
        }
    } else {
        arg0->m_32 = 0U;
        arg0->m_30 = 0U;
        arg0->m_2c = 0;
    }
    arg0->m_34 = sub_main_0010F1EC();
}
