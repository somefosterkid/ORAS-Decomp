//! DllWazaOmoidashi:0x000046FC sub_DllWazaOmoidashi_000046FC
#include "types.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000180.h"
#include "proto/sub_DllWazaOmoidashi_000003A8.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000003B0.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000003C0.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000003C8.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000003D0.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000003D8.h"
#include "DllWazaOmoidashi/Unk_sub_DllWazaOmoidashi_000046FC_Arg0_90_0.h"
#include "DllWazaOmoidashi/Unk_sub_DllWazaOmoidashi_000046FC_Arg0_90.h"
#include "DllWazaOmoidashi/Unk_sub_DllWazaOmoidashi_000046FC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;





extern "C" s32 sub_DllWazaOmoidashi_000003B8(s32, f32);












extern "C" void sub_DllWazaOmoidashi_000046FC(Unk_sub_DllWazaOmoidashi_000046FC_Arg0 *arg0) {
    s32 temp_r0;

    if (sub_DllWazaOmoidashi_00000180(arg0) != 0) {
        sub_DllWazaOmoidashi_000003A8(arg0->m_5c, arg0->m_58, 0);
        temp_r0 = arg0->m_94;
        if (temp_r0 != 0) {
            s32 sp4;
            f32 sp0;
            sub_DllWazaOmoidashi_000003B0(temp_r0, &sp4, &sp0);
            if (arg0->m_b0 == 0) {
                sub_DllWazaOmoidashi_000003B8(arg0->m_98, sp0);
            }
        }
        arg0->m_90->m_0->m_24(arg0->m_90);
        sub_DllWazaOmoidashi_000003C0(arg0->m_9c);
        sub_DllWazaOmoidashi_000003C8(arg0->m_5c, 1);
        if (arg0->m_ad != 0) {
            sub_DllWazaOmoidashi_000003D0(arg0->m_a4, 0);
        }
        sub_DllWazaOmoidashi_000003D8(arg0->m_a4, arg0->m_58, 1);
    }
}
