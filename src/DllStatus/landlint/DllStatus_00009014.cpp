//! DllStatus:0x00009014 sub_DllStatus_00009014
#include "types.h"
#include "DllStatus/sub_DllStatus_00000950.h"
#include "DllStatus/Unk_DllStatus_vtable_00011310.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllStatus_vtable_00011310_Poly;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllStatus_00000210(u8 *);
extern "C" s32 sub_DllStatus_00000220(s32);
extern "C" u32 sub_DllStatus_00000228(s32);
extern "C" s32 sub_DllStatus_00000940(Unk_DllStatus_vtable_00011310_Poly *);
extern "C" s32 sub_DllStatus_00000948(Unk_DllStatus_vtable_00011310_Poly *);

extern "C" s32 sub_DllStatus_00000958(s32, int, int);
extern "C" s32 sub_DllStatus_00000960(s32);
extern "C" s32 sub_DllStatus_00000968(s32, int);
extern "C" s32 sub_DllStatus_00000970(s32);
extern "C" s32 sub_DllStatus_00000978(void *);











extern "C" void sub_DllStatus_00009014(Unk_DllStatus_vtable_00011310 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    void *temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    u32 temp_r0_3;
    u8 temp_r5_3;

    if (sub_DllStatus_00000940(arg0->m_60) != 0) {
        if (arg0->m_6c != 0) {
            if ((sub_DllStatus_00000950(sub_DllStatus_00000948(arg0->m_60)) != 0) && (sub_DllStatus_00000940(arg0->m_60) != 0)) {
                temp_r0 = sub_DllStatus_00000948(arg0->m_60);
                temp_r5 = temp_r0;
                arg0->m_6c = 0U;
                sub_DllStatus_00000958(temp_r0, 0U, 0);
                sub_DllStatus_00000960(temp_r5);
                sub_DllStatus_00000968(temp_r5, 1);
            }
        } else {
            temp_r0_2 = sub_DllStatus_00000210((u8 *)&static_cast<Unk_main_vtable_005DD470 &>(*arg0));
            if (sub_DllStatus_00000970(temp_r0_2) != 0) {
                temp_r5_2 = sub_DllStatus_00000220(temp_r0_2);
                temp_r0_3 = sub_DllStatus_00000228(temp_r0_2);
                if (((u32) (temp_r5_2 - 0x28) <= 0x5AU) && (temp_r0_3 >= 0x3CU) && (temp_r0_3 <= 0xA0U)) {
                    temp_r0_4 = arg0->m_10c;
                    if (temp_r0_4 != 0) {
                        temp_r5_3 = arg0->m_104[sub_DllStatus_00000978(temp_r0_4)];
                        if ((sub_DllStatus_00000940(arg0->m_60) != 0) && (arg0->m_6c != temp_r5_3)) {
                            temp_r0_5 = sub_DllStatus_00000948(arg0->m_60);
                            temp_r6 = temp_r0_5;
                            arg0->m_6c = temp_r5_3;
                            sub_DllStatus_00000958(temp_r0_5, temp_r5_3, 0);
                            sub_DllStatus_00000960(temp_r6);
                            sub_DllStatus_00000968(temp_r6, 0);
                        }
                    }
                }
            }
        }
    }
}
