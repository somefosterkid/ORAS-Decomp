//! DllHologramMail:0x00006230 sub_DllHologramMail_00006230
#include "types.h"
#include "DllHologramMail/sub_DllHologramMail_00000390.h"
#include "DllHologramMail/sub_DllHologramMail_00000398.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_00006230_Arg0_24_0.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_00006230_Arg0_24.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_00006230_Arg0.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_00006230_temp_r0.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_00006230_temp_r5.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" s8 sub_DllHologramMail_00006230(Unk_sub_DllHologramMail_00006230_Arg0 *arg0) {
    Unk_sub_DllHologramMail_00006230_temp_r0 *temp_r0;
    Unk_sub_DllHologramMail_00006230_temp_r5 *temp_r5;

    if (arg0->m_28 == 0) {
        return 1;
    }
    temp_r5 = (Unk_sub_DllHologramMail_00006230_temp_r5 *)(arg0->m_24->m_0->m_c(arg0->m_24));
    if (sub_DllHologramMail_00000390(arg0->m_10) != 0) {
        temp_r0 = (Unk_sub_DllHologramMail_00006230_temp_r0 *)sub_DllHologramMail_00000390(arg0->m_10);
        temp_r0->m_15c = (s32) temp_r5->m_0;
        temp_r0->m_160 = (s32) temp_r5->m_4;
        temp_r0->m_164 = (s32) temp_r5->m_8;
    } else {
        sub_DllHologramMail_00000398(arg0->m_10, temp_r5);
    }
    return arg0->m_24->m_30;
}
