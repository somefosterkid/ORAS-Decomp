//! 0x00461A20 sub_main_00461A20
#include "types.h"
#include "Unk_ActorState.h"
#include "main/sub_main_0011F074.h"
#include "main/Unk_sub_main_00461A20_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" s32 sub_main_00461A20(s32 *arg0, u32 arg1) {
    Unk_sub_main_00461A20_temp_r0 *temp_r0;

    if (*arg0 == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    if (arg1 >= 0x1CU) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    temp_r0 = (Unk_sub_main_00461A20_temp_r0 *)((u8 *) (*arg0 + ((arg1 * 0xC) + 4)));
    temp_r0->m_0 = 0xFF;
    temp_r0->m_2 = 0;
    temp_r0->m_4 = 0;
    temp_r0->m_6 = 0;
    temp_r0->m_8 = 0;
    temp_r0->m_a = 0;
    return 1;
}
