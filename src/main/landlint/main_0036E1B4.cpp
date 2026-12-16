//! 0x0036E1B4 sub_main_0036E1B4
#include "types.h"
#include "main/Unk_sub_main_0036E1B4_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_main_0012F9EC(...);
extern "C" s32 sub_main_0036EEFC(...);


extern "C" s32 sub_main_0036E1B4(void) {
    Unk_sub_main_0036E1B4_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_main_0036E1B4_temp_r0 *)sub_main_0012F9EC();
    if (temp_r0 == 0) {
        return 1;
    }
    return sub_main_0036EEFC(temp_r0->m_4);
}
