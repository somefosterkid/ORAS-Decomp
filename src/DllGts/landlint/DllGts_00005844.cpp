//! DllGts:0x00005844 sub_DllGts_00005844
#include "types.h"
#include "DllGts/Unk_sub_DllGts_00005844_Arg0_10.h"
#include "DllGts/Unk_sub_DllGts_00005844_Arg0_14.h"
#include "DllGts/Unk_sub_DllGts_00005844_temp_r0_0.h"
#include "DllGts/Unk_sub_DllGts_00005844_temp_r0.h"
#include "DllGts/Unk_sub_DllGts_00005844_temp_r5.h"
#include "DllGts/Unk_sub_DllGts_00005844_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllGts_000003C4(...);
extern "C" s32 sub_DllGts_0000049C(...);
extern "C" s32 sub_DllGts_000004D4(...);
extern "C" s32 sub_DllGts_000004DC(...);
extern "C" s32 sub_DllGts_00000574(...);





extern "C" s32 sub_DllGts_00005844(Unk_sub_DllGts_00005844_Arg0 *arg0) {
    u8 sp0;
    Unk_sub_DllGts_00005844_temp_r0 *temp_r0;
    Unk_sub_DllGts_00005844_temp_r5 *temp_r5;

    sp0 = 1;
    if (sub_DllGts_00000574(arg0->m_10->m_0, &sp0) == 0) {
        return 0x26;
    }
    temp_r5 = arg0->m_28;
    if (temp_r5->m_98 != 0) {
        sub_DllGts_000003C4();
        temp_r0 = temp_r5->m_98;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_4(temp_r0);
        }
        temp_r5->m_98 = 0;
    }
    if (sp0 != 0) {
        return 0x41;
    }
    sub_DllGts_000004DC(sub_DllGts_000004D4(), 0);
    sub_DllGts_0000049C(arg0->m_14->m_18, arg0->m_554);
    return 0x27;
}
