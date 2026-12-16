//! DllHologramMail:0x0000739C sub_DllHologramMail_0000739C
#include "types.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000739C_temp_r0_0.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000739C_temp_r0.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000739C_temp_r0_3_0.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000739C_temp_r0_3.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000739C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllHologramMail_00000470(...);
extern "C" s32 sub_DllHologramMail_000004D0(...);
extern "C" s32 sub_DllHologramMail_000007F0(...);
extern "C" s32 sub_DllHologramMail_00000948(...);
extern "C" s32 sub_DllHologramMail_00000A48(...);
extern "C" s32 sub_DllHologramMail_00000A50(...);
extern "C" s32 sub_DllHologramMail_00000A58(...);








extern "C" void sub_DllHologramMail_0000739C(Unk_sub_DllHologramMail_0000739C_Arg0 *arg0) {
    s32 temp_r0_2;
    Unk_sub_DllHologramMail_0000739C_temp_r0 *temp_r0;
    Unk_sub_DllHologramMail_0000739C_temp_r0_3 *temp_r0_3;

    if (arg0->m_98 != 0) {
        sub_DllHologramMail_00000A48(arg0->m_98);
        _ZdlPv();
        arg0->m_98 = 0;
    }
    if (arg0->m_8c != 0) {
        sub_DllHologramMail_000007F0(arg0->m_8c);
        temp_r0 = arg0->m_8c;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_18(temp_r0);
            arg0->m_8c = 0;
        }
        temp_r0_2 = arg0->m_98;
        if (temp_r0_2 != 0) {
            sub_DllHologramMail_000004D0(temp_r0_2, 1);
        }
    }
    if (arg0->m_88 != 0) {
        sub_DllHologramMail_00000948(arg0->m_88);
        _ZdlPv();
        arg0->m_88 = 0;
    }
    sub_DllHologramMail_00000A50(arg0->m_ac);
    sub_DllHologramMail_00000A58(arg0->m_ac);
    temp_r0_3 = arg0->m_ac;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
        arg0->m_ac = 0;
    }
    sub_DllHologramMail_00000470(arg0);
}
