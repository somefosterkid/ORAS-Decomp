//! DllBag:0x000101F0 sub_DllBag_000101F0
#include "types.h"
#include "DllBag/Unk_sub_DllBag_000101F0_temp_r4_0.h"
#include "DllBag/Unk_sub_DllBag_000101F0_temp_r4.h"
#include "DllBag/Unk_sub_DllBag_000101F0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBag_000008D0(...);
extern "C" s32 sub_DllBag_0000A55C(...);
extern "C" s32 sub_DllBag_0000A608(...);
extern "C" s32 sub_DllBag_0000A710(...);




extern "C" s32 sub_DllBag_000101F0(Unk_sub_DllBag_000101F0_Arg0 *arg0) {
    Unk_sub_DllBag_000101F0_temp_r4 *temp_r4;

    if (sub_DllBag_000008D0(arg0->m_58->m_0->m_8, 2, 0x16) == 0) {
        return 0x16;
    }
    temp_r4 = arg0->m_58;
    sub_DllBag_0000A710(temp_r4->m_0, &arg0->m_5c, 2, temp_r4->m_4c, temp_r4->m_50);
    sub_DllBag_0000A608(temp_r4->m_0, 0, 0);
    sub_DllBag_0000A55C(arg0);
    return 0x18;
}
