//! DllBag:0x0001179C sub_DllBag_0001179C
#include "types.h"
#include "DllBag/Unk_sub_DllBag_0001179C_temp_r0_0.h"
#include "DllBag/Unk_sub_DllBag_0001179C_temp_r0.h"
#include "DllBag/Unk_sub_DllBag_0001179C_temp_r1.h"
#include "DllBag/Unk_sub_DllBag_0001179C_temp_r4_2.h"
#include "DllBag/Unk_sub_DllBag_0001179C_Arg0.h"
struct Unk_main_vtable_005DCC80_Target;
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllBag_000002D0(s32, s32 *, f32 *);
extern "C" s32 sub_DllBag_00000948(Unk_main_vtable_005DCC80_Target* target, u32 param, u32 flags);
extern "C" s32 sub_DllBag_00000950(s32, s32, int);
extern "C" s32 sub_DllBag_00000958(s32, s32);
extern "C" s32 sub_DllBag_00000960(s32, f32);
extern "C" s32 sub_DllBag_00000968(s32);
extern "C" s32 sub_DllBag_00000970(s32);







extern "C" void sub_DllBag_0001179C(Unk_sub_DllBag_0001179C_Arg0 *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    Unk_sub_DllBag_0001179C_temp_r0 *temp_r0;
    Unk_sub_DllBag_0001179C_temp_r1 *temp_r1;
    Unk_sub_DllBag_0001179C_temp_r1 *temp_r4;
    Unk_sub_DllBag_0001179C_temp_r4_2 *temp_r4_2;
    Unk_sub_DllBag_0001179C_temp_r4_2 *temp_r5;

    temp_r5 = arg0->m_58;
    if (temp_r5 != 0) {
        temp_r4 = temp_r5->m_0;
        sub_DllBag_00000948(temp_r4->m_8, temp_r4->m_4, 0);
        sub_DllBag_00000948(temp_r4->m_8, temp_r4->m_4, 1);
        temp_r0 = temp_r4->m_5c;
        temp_r0->m_0->m_24((u8 **)temp_r0);
        sub_DllBag_00000950(temp_r4->m_58, temp_r4->m_4, 1);
        sub_DllBag_00000948(temp_r4->m_8, temp_r4->m_4, 2);
        sub_DllBag_00000958(temp_r4->m_c, temp_r4->m_4);
        temp_r4_2 = arg0->m_58;
        temp_r0_2 = temp_r4_2->m_14;
        if ((temp_r0_2 != 0) && (temp_r4_2->m_18 != 0) && (temp_r4_2->m_1c != 0)) {
            temp_r1 = temp_r4_2->m_0;
            if ((temp_r1->m_1c != 1) && (temp_r1->m_1d != 1) && (temp_r1->m_1e != 1)) {
                s32 sp4;
                f32 sp0;
                sub_DllBag_000002D0(temp_r0_2, &sp4, &sp0);
                sub_DllBag_00000960(temp_r4_2->m_18, sp0);
            }
        }
        temp_r0_3 = temp_r5->m_24;
        if (temp_r0_3 != 0) {
            sub_DllBag_00000968(temp_r0_3);
        }
        temp_r0_4 = temp_r5->m_28;
        if (temp_r0_4 != 0) {
            sub_DllBag_00000970(temp_r0_4);
        }
    }
}
