//! DllWazaOmoidashi:0x00002420 sub_DllWazaOmoidashi_00002420
#include "types.h"
#include "DllWazaOmoidashi/Unk_sub_DllWazaOmoidashi_00002420_Arg0_94_0.h"
#include "DllWazaOmoidashi/Unk_sub_DllWazaOmoidashi_00002420_Arg0_94.h"
#include "DllWazaOmoidashi/Unk_sub_DllWazaOmoidashi_00002420_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllWazaOmoidashi_00000180(void);
#include "proto/sub_DllWazaOmoidashi_000003A8.h"
extern "C" s32 sub_DllWazaOmoidashi_000003B0(s32, s32 *, float *);
extern "C" s32 sub_DllWazaOmoidashi_000003B8(s32, f32);
extern "C" s32 sub_DllWazaOmoidashi_000003C0(s32);
extern "C" s32 sub_DllWazaOmoidashi_000003C8(s32, int);
extern "C" s32 sub_DllWazaOmoidashi_000003D0(s32, int);
extern "C" s32 sub_DllWazaOmoidashi_000003D8(s32, s32, int);








extern "C" void sub_DllWazaOmoidashi_00002420(Unk_sub_DllWazaOmoidashi_00002420_Arg0 *arg0) {
    s32 temp_r0;

    if (sub_DllWazaOmoidashi_00000180() != 0) {
        sub_DllWazaOmoidashi_000003A8(arg0->m_5c, arg0->m_58, 0);
        temp_r0 = arg0->m_98;
        if (temp_r0 != 0) {
            s32 sp4;
            f32 sp0;
            sub_DllWazaOmoidashi_000003B0(temp_r0, &sp4, &sp0);
            if (arg0->m_b4 == 0) {
                sub_DllWazaOmoidashi_000003B8(arg0->m_9c, sp0);
            }
        }
        arg0->m_94->m_0->m_24(arg0->m_94);
        sub_DllWazaOmoidashi_000003C0(arg0->m_a0);
        sub_DllWazaOmoidashi_000003C8(arg0->m_5c, 1);
        if (arg0->m_b1 != 0) {
            sub_DllWazaOmoidashi_000003D0(arg0->m_a8, 0);
        }
        sub_DllWazaOmoidashi_000003D8(arg0->m_a8, arg0->m_58, 1);
    }
}
