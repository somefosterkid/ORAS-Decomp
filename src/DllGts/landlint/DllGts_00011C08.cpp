//! DllGts:0x00011C08 sub_DllGts_00011C08
#include "types.h"
#include "DllGts/Unk_sub_DllGts_00011C08_temp_r0_2_0.h"
#include "DllGts/Unk_sub_DllGts_00011C08_temp_r0_2.h"
#include "DllGts/Unk_sub_DllGts_00011C08_temp_r4.h"
#include "DllGts/Unk_sub_DllGts_00011C08_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllGts_000003C4(...);
extern "C" s32 sub_DllGts_000003CC(...);


extern "C" s32 sub_DllGts_00011C08(Unk_sub_DllGts_00011C08_Arg0 *arg0) {
    u32 temp_r0;
    Unk_sub_DllGts_00011C08_temp_r0_2 *temp_r0_2;
    Unk_sub_DllGts_00011C08_temp_r4 *temp_r4;

    temp_r0 = (arg0->m_44 + 1);
    arg0->m_44 = temp_r0;
    if (temp_r0 < 0x50U) {
        return 0x18;
    }
    arg0->m_50 = 0x58;
    sub_DllGts_000003CC(arg0->m_24, 1);
    temp_r4 = arg0->m_24;
    if (temp_r4->m_9C != 0) {
        sub_DllGts_000003C4();
        temp_r0_2 = temp_r4->m_9C;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_4(temp_r0_2);
        }
        temp_r4->m_9C = 0;
    }
    return 0x19;
}
