//! DllBag:0x0000F1F4 sub_DllBag_0000F1F4
#include "types.h"
#include "proto/sub_DllBag_000002B0.h"
#include "proto/sub_DllBag_00002B48.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/sub_DllBag_0000BF74.h"
#include "DllBag/Unk_sub_DllBag_0000F1F4_temp_r4_0.h"
#include "DllBag/Unk_sub_DllBag_0000F1F4_temp_r4.h"
#include "DllBag/Unk_sub_DllBag_0000F1F4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBag_000002A8(...);
extern "C" s32 sub_DllBag_000002B8(...);
extern "C" u32 sub_DllBag_000002C0(...);
extern "C" s32 sub_DllBag_0000AC64(...);








extern "C" s32 sub_DllBag_0000F1F4(Unk_sub_DllBag_0000F1F4_Arg0 *arg0, s32 af_p1) {
    u32 temp_r5;
    Unk_sub_DllBag_0000F1F4_temp_r4 *temp_r4;

    temp_r4 = arg0->m_58;
    sub_DllBag_000002A8(temp_r4->m_24, af_p1);
    sub_DllBag_000002B0(temp_r4->m_24);
    if (sub_DllBag_000002B8(temp_r4->m_24) != 0) {
        temp_r5 = sub_DllBag_000002C0(temp_r4->m_24);
        sub_DllBag_0000AC64(arg0);
        sub_DllBag_000001E8(temp_r4->m_0->m_8, 2, 3, 0);
        switch (temp_r5) {
        default:
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return 0x1C;
        case 0:
        case 1:
        case 2:
        case 3:
            sub_DllBag_0000BF74(temp_r4->m_0, 0);
            temp_r4->m_c4 = (s16) temp_r5;
            return sub_DllBag_00002B48(arg0);
        case 4:
            return 0xF;
        }
    } else {
        return 0x1C;
    }
}
