//! DllHologramMail:0x00006C28 sub_DllHologramMail_00006C28
#include "types.h"
#include "DllHologramMail/sub_DllHologramMail_00000738.h"
#include "DllHologramMail/sub_DllHologramMail_00000968.h"
#include "DllHologramMail/sub_DllHologramMail_00000970.h"
#include "DllHologramMail/sub_DllHologramMail_00000978.h"
#include "DllHologramMail/sub_DllHologramMail_00000980.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_00006C28_Arg0.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_00006C28_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;







extern "C" s32 sub_DllHologramMail_00000988(s32, s32, f32);






extern "C" void sub_DllHologramMail_00006C28(Unk_sub_DllHologramMail_00006C28_Arg0 *arg0, s32 arg1) {
    Unk_sub_DllHologramMail_00006C28_temp_r0 *temp_r0;

    if (sub_DllHologramMail_00000968(arg0->m_44, arg1) != 0) {
        sub_DllHologramMail_00000970(arg0->m_44, arg1);
    }
    if (sub_DllHologramMail_00000968(arg0->m_44, arg1) == 0) {
        sub_DllHologramMail_00000978(arg0->m_44, arg1, 1);
    }
    sub_DllHologramMail_00000980(arg0->m_44, arg1, 1);
    sub_DllHologramMail_00000988(arg0->m_44, arg1, 0.0f);
    temp_r0 = (Unk_sub_DllHologramMail_00006C28_temp_r0 *)sub_DllHologramMail_00000738(arg0->m_44, 0);
    temp_r0->m_B7 = (u8) ((temp_r0->m_B7 & 0xFE) | 1);
}
