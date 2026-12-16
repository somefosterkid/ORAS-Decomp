//! DllBag:0x00011388 sub_DllBag_00011388
#include "types.h"
#include "DllBag/Unk_sub_DllBag_00011388_temp_r4_0.h"
#include "DllBag/Unk_sub_DllBag_00011388_temp_r4.h"
#include "DllBag/Unk_sub_DllBag_00011388_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBag_000001E0(...);
extern "C" s32 sub_DllBag_000001E8(...);
extern "C" s32 sub_DllBag_000008D0(...);
extern "C" s32 sub_DllBag_000087AC(...);
extern "C" s32 sub_DllBag_0000A04C(...);
extern "C" s32 sub_DllBag_0000C990(...);






extern "C" s32 sub_DllBag_00011388(Unk_sub_DllBag_00011388_Arg0 *arg0) {
    Unk_sub_DllBag_00011388_temp_r4 *temp_r4;

    if (sub_DllBag_000008D0(arg0->m_58->m_0->m_8, 2, 0x19) == 0) {
        return 0x43;
    }
    temp_r4 = arg0->m_58;
    sub_DllBag_0000A04C(*temp_r4, 0);
    sub_DllBag_000087AC(*temp_r4, 0, 0, 0);
    sub_DllBag_0000C990(*temp_r4, 1);
    sub_DllBag_000001E0(temp_r4->m_0->m_58, 1);
    sub_DllBag_000001E8(temp_r4->m_0->m_8, 2, 3, 0);
    return 0x3F;
}
