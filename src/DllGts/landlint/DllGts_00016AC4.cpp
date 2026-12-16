//! DllGts:0x00016AC4 sub_DllGts_00016AC4
#include "types.h"
#include "DllGts/Unk_sub_DllGts_00016AC4_temp_r4_9C.h"
#include "DllGts/Unk_sub_DllGts_00016AC4_temp_r4.h"
#include "DllGts/Unk_sub_DllGts_00016AC4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllGts_0000038C(...);
extern "C" s32 sub_DllGts_000009C4(...);


extern "C" s32 sub_DllGts_00016AC4(Unk_sub_DllGts_00016AC4_Arg0 *arg0) {
    s32 temp_r0;
    Unk_sub_DllGts_00016AC4_temp_r4 *temp_r4;

    if (sub_DllGts_0000038C() != 0) {
        return arg0->m_1C;
    }
    if (arg0->m_4 == 0) {
        return 3;
    }
    arg0->m_14 = 9;
    temp_r4 = arg0->m_20;
    temp_r0 = temp_r4->m_A4;
    if (temp_r0 != 0) {
        sub_DllGts_000009C4(temp_r0, temp_r4->m_9C->m_38);
        temp_r4->m_A8 = 4;
    }
    return 2;
}
